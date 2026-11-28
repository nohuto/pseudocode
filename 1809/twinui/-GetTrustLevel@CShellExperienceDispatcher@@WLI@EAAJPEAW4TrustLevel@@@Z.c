/*
 * XREFs of ?GetTrustLevel@CShellExperienceDispatcher@@WLI@EAAJPEAW4TrustLevel@@@Z @ 0x1800B2070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 184), a2);
}
