/* EL8 (kernel-headers 4.18) predates the linux/ioprio.h UAPI header that
 * upstream Basalt includes for low_priority_thread_io(). Provide the stable
 * UAPI constants at build time only; nothing from this directory is shipped. */
#ifndef BASALT_EL8_COMPAT_LINUX_IOPRIO_H
#define BASALT_EL8_COMPAT_LINUX_IOPRIO_H

#ifndef IOPRIO_WHO_PROCESS
#define IOPRIO_WHO_PROCESS 1
#endif
#ifndef IOPRIO_WHO_PGRP
#define IOPRIO_WHO_PGRP 2
#endif
#ifndef IOPRIO_WHO_USER
#define IOPRIO_WHO_USER 3
#endif

#define IOPRIO_CLASS_NONE 0
#define IOPRIO_CLASS_RT 1
#define IOPRIO_CLASS_BE 2
#define IOPRIO_CLASS_IDLE 3

#define IOPRIO_PRIO_MASK 0x07UL
#define IOPRIO_PRIO_CLASS(mask) ((mask) >> 3)
#define IOPRIO_PRIO_DATA(mask) ((mask) & IOPRIO_PRIO_MASK)
#define IOPRIO_PRIO_VALUE(class, data) (((class) << 3) | (data))

#endif
