/*
 * XREFs of ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x1801F9540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspace(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a1 + 644) = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           a1,
           a2,
           _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0]);
}
