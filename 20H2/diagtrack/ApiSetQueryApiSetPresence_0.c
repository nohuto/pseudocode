/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180157D50
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18015610C (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x180157F10 (IsWTSQueryUserTokenPresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x1801582D0 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x1801583C4 (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180158530 (IsPicRetrieveFileInfoPresent.c)
 *     IsGetPackageFullNamePresent @ 0x180158950 (IsGetPackageFullNamePresent.c)
 *     IsGetStagedPackageOriginPresent @ 0x1801589A4 (IsGetStagedPackageOriginPresent.c)
 *     IsOpenStateExplicitPresent @ 0x18015E330 (IsOpenStateExplicitPresent.c)
 *     IsWerReportCreatePresent @ 0x18015E454 (IsWerReportCreatePresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x18015E654 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
