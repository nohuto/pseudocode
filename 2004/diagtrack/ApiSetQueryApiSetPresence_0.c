/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180160660
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18015EA0C (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x180160820 (IsWTSQueryUserTokenPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x180160C6C (IsPolicyManager_GetPolicyPresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180160CC0 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x180160DC4 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180160F30 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x180161350 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x1801613A4 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x180166C94 (IsOpenStateExplicitPresent.c)
 *     IsWerReportCreatePresent @ 0x180166DB4 (IsWerReportCreatePresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x180166FB4 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
