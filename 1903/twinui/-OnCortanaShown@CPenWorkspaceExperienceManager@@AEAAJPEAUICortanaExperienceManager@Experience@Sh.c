/*
 * XREFs of ?OnCortanaShown@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x1800920A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnCortanaShown(
        CPenWorkspaceExperienceManager *this,
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *__formal,
        Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  this->_cortanaShown = 1;
  return 0LL;
}
