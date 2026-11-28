/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800BF870
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x1800B982C (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800BA4E8 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x1800BA69C (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x1800BDA60 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800BDC00 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1800BDEA4 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800BDF98 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800BE388 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800BFECC (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800BFFAC (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800C0014 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
