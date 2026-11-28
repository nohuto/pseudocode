/*
 * XREFs of ?GetTrustLevel@CPenWorkspaceExperienceManager@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x1800D52E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 80), a2);
}
