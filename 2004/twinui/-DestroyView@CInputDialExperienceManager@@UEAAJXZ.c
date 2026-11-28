/*
 * XREFs of ?DestroyView@CInputDialExperienceManager@@UEAAJXZ @ 0x18024BC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputDialExperienceManager::DestroyView(
        CInputDialExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  return CSingleViewShellExperience::DestroyView((CInputDialExperienceManager *)((char *)this + 16), a2);
}
