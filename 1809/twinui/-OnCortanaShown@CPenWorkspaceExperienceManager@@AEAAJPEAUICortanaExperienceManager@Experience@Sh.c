/*
 * XREFs of ?OnCortanaShown@CPenWorkspaceExperienceManager@@AEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x180095D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnCortanaShown(
        CPenWorkspaceExperienceManager *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  *((_BYTE *)this + 576) = 1;
  return 0LL;
}
