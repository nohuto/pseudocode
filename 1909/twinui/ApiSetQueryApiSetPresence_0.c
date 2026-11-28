/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800B8FC0
 * Callers:
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800B399C (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B3B3C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     IsComCtl32Present @ 0x1800B6FEC (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800B718C (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1800B7430 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800B7524 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800B7914 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800B9664 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800B97D0 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800B9838 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
