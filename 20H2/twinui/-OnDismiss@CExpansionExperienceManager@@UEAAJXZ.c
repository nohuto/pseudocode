/*
 * XREFs of ?OnDismiss@CExpansionExperienceManager@@UEAAJXZ @ 0x1801EC220
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x18009C10C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CExpansionExperienceManager::OnDismiss(
        CExpansionExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CSingleViewShellExperience::DestroyView((CExpansionExperienceManager *)((char *)this + 32), a2);
  return 0LL;
}
