/*
 * XREFs of ?GetTrustLevel@CSoftLandingExperienceManager@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x18006D590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 64), a2);
}
