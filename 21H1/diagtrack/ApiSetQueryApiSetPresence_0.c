/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180166B30
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x180164DB4 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x180166CF0 (IsWTSQueryUserTokenPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1801670B0 (IsPolicyManager_GetPolicyPresent.c)
 *     IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent @ 0x180167104 (IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180167158 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x180167384 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x1801674F0 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x180167910 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x180167964 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x18016CFA4 (IsOpenStateExplicitPresent.c)
 *     IsWerReportCreatePresent @ 0x18016D0C4 (IsWerReportCreatePresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x18016D2B4 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
