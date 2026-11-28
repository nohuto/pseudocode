/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800B7120
 * Callers:
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800B1AFC (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B1C9C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     IsComCtl32Present @ 0x1800B514C (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800B52EC (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1800B5590 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800B5684 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800B5A74 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800B77C4 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800B7930 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800B7998 (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
