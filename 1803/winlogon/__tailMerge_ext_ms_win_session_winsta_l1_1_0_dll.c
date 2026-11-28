/*
 * XREFs of __tailMerge_ext_ms_win_session_winsta_l1_1_0_dll @ 0x140003B16
 * Callers:
 *     __imp_load_WinStationIsSessionRemoteable @ 0x140003B0A (__imp_load_WinStationIsSessionRemoteable.c)
 *     __imp_load_WinStationGetConnectionProperty @ 0x140003B8F (__imp_load_WinStationGetConnectionProperty.c)
 *     __imp_load_WinStationFreePropertyValue @ 0x140003B9B (__imp_load_WinStationFreePropertyValue.c)
 *     __imp_load_WinStationGetAllUserSessions @ 0x140003BA7 (__imp_load_WinStationGetAllUserSessions.c)
 *     __imp_load_WinStationFreeUserSessionInfo @ 0x140003BB3 (__imp_load_WinStationFreeUserSessionInfo.c)
 *     __imp_load_WinStationDisconnect @ 0x140003C44 (__imp_load_WinStationDisconnect.c)
 *     __imp_load_WinStationQueryInformationW @ 0x140003C50 (__imp_load_WinStationQueryInformationW.c)
 *     __imp_load_WinStationPreCreateGlassReplacementSession @ 0x140003C5C (__imp_load_WinStationPreCreateGlassReplacementSession.c)
 *     __imp_load_WinStationTerminateGlassReplacementSession @ 0x140003C68 (__imp_load_WinStationTerminateGlassReplacementSession.c)
 *     __imp_load_WinStationConnectAndLockDesktop @ 0x140003C74 (__imp_load_WinStationConnectAndLockDesktop.c)
 *     __imp_load_WinStationNegotiateSession @ 0x140003C80 (__imp_load_WinStationNegotiateSession.c)
 *     __imp_load_WinStationReportUIResult @ 0x140003C8C (__imp_load_WinStationReportUIResult.c)
 *     __imp_load_WinStationFreeMemory @ 0x140003C98 (__imp_load_WinStationFreeMemory.c)
 *     __imp_load__WinStationWaitForConnect @ 0x140003CA4 (__imp_load__WinStationWaitForConnect.c)
 *     __imp_load_WinStationIsSessionPermitted @ 0x140003CB0 (__imp_load_WinStationIsSessionPermitted.c)
 *     __imp_load_WinStationGetUserCredentials @ 0x140003CBC (__imp_load_WinStationGetUserCredentials.c)
 *     __imp_load_WinStationFreeUserCredentials @ 0x140003CC8 (__imp_load_WinStationFreeUserCredentials.c)
 *     __imp_load_WinStationGetRestrictedLogonInfo @ 0x140003CD4 (__imp_load_WinStationGetRestrictedLogonInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x14006CCA0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_winsta_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_winsta_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
