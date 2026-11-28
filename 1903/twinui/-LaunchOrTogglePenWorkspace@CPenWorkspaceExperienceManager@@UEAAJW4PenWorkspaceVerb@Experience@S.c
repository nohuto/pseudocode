/*
 * XREFs of ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x180218EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspace(
        CPenWorkspaceExperienceManager *this,
        Windows::Internal::Shell::Experience::PenWorkspaceVerb verb)
{
  this->_isInvokedFromPenDetach = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           this,
           verb,
           (Windows::Foundation::Point)*(_OWORD *)&_mm_unpacklo_ps((__m128)0LL, (__m128)0LL));
}
