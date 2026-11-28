/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800A5720
 * Callers:
 *     IsWTSRegisterSessionNotificationPresent @ 0x1800A0018 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x1800A01B8 (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     IsComCtl32Present @ 0x1800A3600 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800A37A0 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x1800A3A44 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x1800A3B38 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x1800A3F28 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x1800A5E88 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x1800A5FF4 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x1800A605C (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
