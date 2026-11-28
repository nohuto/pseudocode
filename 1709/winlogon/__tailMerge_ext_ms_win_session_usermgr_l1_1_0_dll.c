/*
 * XREFs of __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x140033BD6
 * Callers:
 *     __imp_load_UMgrSetCachedCredentials @ 0x140033BCA (__imp_load_UMgrSetCachedCredentials.c)
 *     __imp_load_UMgrInformFlags @ 0x140033C4F (__imp_load_UMgrInformFlags.c)
 *     __imp_load_UMgrInformUserLogoff @ 0x140033C5B (__imp_load_UMgrInformUserLogoff.c)
 *     __imp_load_UMgrLogonUser @ 0x140033C67 (__imp_load_UMgrLogonUser.c)
 *     __imp_load_UMgrInformUserLogon @ 0x140033C73 (__imp_load_UMgrInformUserLogon.c)
 *     __imp_load_UMgrLaunchShellInfrastructureHost @ 0x140033C7F (__imp_load_UMgrLaunchShellInfrastructureHost.c)
 *     __imp_load_UMgrSetShellInformation @ 0x140033C8B (__imp_load_UMgrSetShellInformation.c)
 *     __imp_load_UMgrGetCachedCredentials @ 0x140033C97 (__imp_load_UMgrGetCachedCredentials.c)
 *     __imp_load_UMgrFreeUserCredentials @ 0x140033CA3 (__imp_load_UMgrFreeUserCredentials.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14002CBC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_usermgr_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
