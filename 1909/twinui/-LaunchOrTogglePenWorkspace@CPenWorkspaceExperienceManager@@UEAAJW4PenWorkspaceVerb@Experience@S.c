/*
 * XREFs of ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x18020F470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspace(CPenWorkspaceExperienceManager *a1, int a2)
{
  *((_BYTE *)a1 + 636) = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           a1,
           a2,
           _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_i64[0]);
}
