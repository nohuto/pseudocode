/*
 * XREFs of ?GetTrustLevel@CMiracastBannerExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D0970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMiracastBannerExperienceManager::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CStorageLibraryUI *)(a1 - 40), a2);
}
