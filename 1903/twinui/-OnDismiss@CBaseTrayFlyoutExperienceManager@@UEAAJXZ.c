/*
 * XREFs of ?OnDismiss@CBaseTrayFlyoutExperienceManager@@UEAAJXZ @ 0x180221B60
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800487C4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnDismiss(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience::HideOptions a2)
{
  CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)&this->_inputHostManager, a2);
  return 0LL;
}
