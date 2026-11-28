/*
 * XREFs of ?GetTrustLevel@CCachedFileUpdateManager@@WBEA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D5780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdateManager::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CStorageLibraryUI *)(a1 - 320), a2);
}
