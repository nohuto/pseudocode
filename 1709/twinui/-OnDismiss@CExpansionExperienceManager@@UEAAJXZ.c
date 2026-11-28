/*
 * XREFs of ?OnDismiss@CExpansionExperienceManager@@UEAAJXZ @ 0x180257880
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CExpansionExperienceManager::OnDismiss(
        CExpansionExperienceManager *this,
        CSingleViewShellExperience::HideOptions a2)
{
  CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)&this->refCount_, a2);
  return 0LL;
}
