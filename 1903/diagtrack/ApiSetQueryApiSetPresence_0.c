/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18000CDA0
 * Callers:
 *     IsXblaGetConsoleIdPresent @ 0x18000CC60 (IsXblaGetConsoleIdPresent.c)
 *     IsWTSQueryUserTokenPresent @ 0x18000CE38 (IsWTSQueryUserTokenPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000D148 (IsPolicyManager_GetPolicyPresent.c)
 *     IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent @ 0x18000D19C (IsPolicyManager_GetGroupAreaPolicyCollectionGivenGroupNamePresent.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18000D1F0 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18000D41C (IsSHGetKnownFolderPathPresent.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000D588 (IsPicRetrieveFileInfoPresent.c)
 *     IsOpenStateExplicitPresent @ 0x180012334 (IsOpenStateExplicitPresent.c)
 *     IsWerReportCreatePresent @ 0x18001244C (IsWerReportCreatePresent.c)
 *     IsEdpGetContextForProcessPresent @ 0x180012530 (IsEdpGetContextForProcessPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
