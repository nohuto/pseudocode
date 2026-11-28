/*
 * XREFs of ?OnCortanaHidden@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180092090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnCortanaHidden(
        CPenWorkspaceExperienceManager *this,
        Windows::Internal::Shell::Experience::ICortanaExperienceManager *__formal,
        IInspectable *a3)
{
  this->_cortanaShown = 0;
  return 0LL;
}
