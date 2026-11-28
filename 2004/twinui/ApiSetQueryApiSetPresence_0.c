/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800BF0E0
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x1800B909C (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800B9D58 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x1800B9F0C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1800BD2D0 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800BD470 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1800BD714 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800BD808 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800BDBF8 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800BF73C (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800BF81C (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800BF884 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
