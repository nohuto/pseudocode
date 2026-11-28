/*
 * XREFs of ?GetTrustLevel@CShellExperienceManagerFactory@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x18006CE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceManagerFactory::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 120), a2);
}
