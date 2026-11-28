/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18000D000
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18000CEB8 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18000D098 (IsWTSQueryUserTokenPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000D434 (IsPolicyManager_GetPolicyPresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000D488 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18000D58C (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000D6F8 (IsPicRetrieveFileInfoPresent.c)
 *     IsOpenStateExplicitPresent @ 0x1800125F4 (IsOpenStateExplicitPresent.c)
 *     IsWerReportCreatePresent @ 0x18001270C (IsWerReportCreatePresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x180012804 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
