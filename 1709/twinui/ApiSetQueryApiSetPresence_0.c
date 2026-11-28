/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800F59A0
 * Callers:
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800F123C (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800F131C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     IsComCtl32Present @ 0x1800F3D48 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800F3EC4 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1800F4140 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800F4220 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800F4544 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800F5F80 (IsGetSysColorPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800F6054 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
