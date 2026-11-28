/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18000C650
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18000C5C8 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18000C6DC (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x18000C738 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000C96C (IsPolicyManager_GetPolicyPresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000C9BC (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18000CA18 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000CB70 (IsPicRetrieveFileInfoPresent.c)
 *     IsOpenStateExplicitPresent @ 0x18000D0D8 (IsOpenStateExplicitPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
