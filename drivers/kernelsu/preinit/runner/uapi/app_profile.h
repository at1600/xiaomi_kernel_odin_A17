#ifndef __KSU_APP_PROFILE_UAPI_H
#define __KSU_APP_PROFILE_UAPI_H

// 最小占位头，消除编译报错；功能会残缺，仅用于编译通过
#define KSU_PROFILE_MAX_PACKAGE_NAME 128

struct ksu_app_profile {
    char pkg[KSU_PROFILE_MAX_PACKAGE_NAME];
    int uid;
    int su_allow;
};

#endif

