/*
 * XREFs of ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x1800BFC50
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800AF9B8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     ?IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1800BFC0C (-IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BFCB0 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceHome(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  CPenWorkspaceExperienceManager *v4; // rcx

  if ( !wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled()
    || a2 && CPenWorkspaceExperienceManager::IsPowerPointPresenting(v4) )
  {
    return 0LL;
  }
  *((_BYTE *)this + 620) = a2 != 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           (char *)this - 16,
           0LL,
           _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0]);
}
