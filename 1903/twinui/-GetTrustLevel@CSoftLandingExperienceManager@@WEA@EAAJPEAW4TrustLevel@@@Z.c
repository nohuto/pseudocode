/*
 * XREFs of ?GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D0DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CStorageLibraryUI *)(a1 - 64), a2);
}
