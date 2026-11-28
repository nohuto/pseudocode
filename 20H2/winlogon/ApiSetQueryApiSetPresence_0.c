/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x140039D80
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140039368 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140039EC8 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140039F1C (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x140039F70 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsOpenEventLogWPresent @ 0x14003A178 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x14003A26C (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x14003A3D8 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003A604 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x14003A7FC (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003A850 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14003AC00 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003ADC4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x14003AE84 (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003AF9C (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x14003AFF0 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14003B464 (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x14003B4F0 (IsMinCredGetLogonTypePresent.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x14003B5E4 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003B6D8 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
