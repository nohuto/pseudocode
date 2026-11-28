/*
 * XREFs of ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x180059C5C
 * Callers:
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x180059B08 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005A828 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAcc.c)
 * Callees:
 *     Windows::Internal::AssignedAccess::LockdownConfigurationHelper::FindUserInfoIf__lambda_297614a863e44176821fca8b64ff0d42___ @ 0x180059500 (Windows--Internal--AssignedAccess--LockdownConfigurationHelper--FindUserInfoIf__lambda_297614a86.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(
        Windows::Internal::AssignedAccess::LockdownConfigurationHelper *this,
        struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo **a2)
{
  int UserInfoIf__lambda_297614a863e44176821fca8b64ff0d42; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  UserInfoIf__lambda_297614a863e44176821fca8b64ff0d42 = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::FindUserInfoIf__lambda_297614a863e44176821fca8b64ff0d42___(
                                                          (__int64 *)this,
                                                          (char)a2,
                                                          (__int64 *)a2);
  v3 = UserInfoIf__lambda_297614a863e44176821fca8b64ff0d42;
  if ( UserInfoIf__lambda_297614a863e44176821fca8b64ff0d42 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x45,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
    (const char *)(unsigned int)UserInfoIf__lambda_297614a863e44176821fca8b64ff0d42,
    v5);
  return v3;
}
