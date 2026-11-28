/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x140038690
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140036C68 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140036CBC (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 *     IsUpdateUserTokenSessionIdPresent @ 0x140036D64 (IsUpdateUserTokenSessionIdPresent.c)
 *     IsOpenEventLogWPresent @ 0x140036F6C (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x140037060 (IsInitiateShutdownWPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x140037140 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x14003736C (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140037574 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x1400375C8 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140037978 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140037B3C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140037BFC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140037D14 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsWinStationIsBoundToCacheTerminalPresent @ 0x140037D68 (IsWinStationIsBoundToCacheTerminalPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x14003812C (IsWTSEnumerateSessionsWPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x1400381B8 (IsMinCredGetLogonTypePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x1400382AC (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
