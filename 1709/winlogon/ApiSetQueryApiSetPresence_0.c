/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1400342E0
 * Callers:
 *     IsThemesOnLogoffPresent @ 0x140032FF4 (IsThemesOnLogoffPresent.c)
 *     IsConfigureUserArsoPresent @ 0x140033044 (IsConfigureUserArsoPresent.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     IsOpenEventLogWPresent @ 0x1400331F8 (IsOpenEventLogWPresent.c)
 *     IsInitiateShutdownWPresent @ 0x1400332D8 (IsInitiateShutdownWPresent.c)
 *     IsSetUserObjectSecurityPresent @ 0x1400334D0 (IsSetUserObjectSecurityPresent.c)
 *     IsLoadLocalFontsPresent @ 0x1400336BC (IsLoadLocalFontsPresent.c)
 *     IsUnlockWindowStationPresent @ 0x14003370C (IsUnlockWindowStationPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140033A60 (IsCreateWindowStationWPresent.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140033CB0 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsMinCredGetLogonTypePresent @ 0x140033F5C (IsMinCredGetLogonTypePresent.c)
 *     IsDwmpNotifyUserLogoffPresent @ 0x14003403C (IsDwmpNotifyUserLogoffPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
