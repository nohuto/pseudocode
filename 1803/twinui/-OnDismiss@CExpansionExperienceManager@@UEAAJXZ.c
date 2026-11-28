/*
 * XREFs of ?OnDismiss@CExpansionExperienceManager@@UEAAJXZ @ 0x1801AEC90
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18004377C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CExpansionExperienceManager::OnDismiss(CExpansionExperienceManager *this)
{
  CSingleViewShellExperience::DestroyView((CExpansionExperienceManager *)((char *)this + 32));
  return 0LL;
}
