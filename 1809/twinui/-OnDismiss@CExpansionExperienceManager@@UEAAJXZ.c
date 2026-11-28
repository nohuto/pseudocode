/*
 * XREFs of ?OnDismiss@CExpansionExperienceManager@@UEAAJXZ @ 0x180206890
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180092AB4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CExpansionExperienceManager::OnDismiss(
        CExpansionExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CSingleViewShellExperience::DestroyView((CExpansionExperienceManager *)((char *)this + 32), a2);
  return 0LL;
}
