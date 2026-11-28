/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1400040F0
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140002E00 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140002E50 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140002EA0 (IsWinLogonExtPresent.c)
 *     IsOpenEventLogWPresent @ 0x140003004 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x1400030E4 (IsInitiateShutdownWPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x1400032DC (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400034C8 (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x140003518 (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x14000386C (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140003ABC (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140003D68 (IsMinCredGetLogonTypePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x140003E48 (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
