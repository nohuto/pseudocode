/*
 * XREFs of ?GetTrustLevel@CShellExperienceManagerFactory@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x1800D0530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceManagerFactory::GetTrustLevel(__int64 a1, TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CStorageLibraryUI *)(a1 - 120), a2);
}
