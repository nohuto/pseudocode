/*
 * XREFs of ?GetTrustLevel@CPenWorkspaceExperienceManager@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18006D220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 40), a2);
}
