/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18005ED60
 * Callers:
 *     IsWTSRegisterSessionNotificationPresent @ 0x18005A484 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessHandleForAccessPresent @ 0x18005A57C (IsUMgrOpenProcessHandleForAccessPresent.c)
 *     IsComCtl32Present @ 0x18005CF88 (IsComCtl32Present.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x18005D104 (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     IsGetColorFromPreferencePresent @ 0x18005D380 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x18005D460 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x18005D808 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x18005F328 (IsGetSysColorPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x18005F48C (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
