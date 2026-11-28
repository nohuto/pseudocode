/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x14004CD10
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x14004B2E8 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x14004B33C (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x14004B390 (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x14004B3E4 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsOpenEventLogWPresent @ 0x14004B5EC (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14004B6E0 (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14004B7C0 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14004B9EC (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14004BBF4 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14004BC48 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14004BFF8 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14004C1BC (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14004C27C (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14004C394 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14004C3E8 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14004C7AC (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14004C838 (IsMinCredGetLogonTypePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14004C92C (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
