/*
 * XREFs of ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x18020F490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceFromPoint(
        CPenWorkspaceExperienceManager *a1,
        int a2,
        __int64 a3)
{
  *((_BYTE *)a1 + 636) = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(a1, a2, a3);
}
