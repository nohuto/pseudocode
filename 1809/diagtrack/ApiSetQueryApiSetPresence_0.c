/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18000CEA0
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18000CD70 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18000CF38 (IsWTSQueryUserTokenPresent.c)
 *     IsWerReportCreatePresent @ 0x18000CFA0 (IsWerReportCreatePresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000D384 (IsPolicyManager_GetPolicyPresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000D3D8 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18000D440 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000D5AC (IsPicRetrieveFileInfoPresent.c)
 *     IsOpenStateExplicitPresent @ 0x180012284 (IsOpenStateExplicitPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
