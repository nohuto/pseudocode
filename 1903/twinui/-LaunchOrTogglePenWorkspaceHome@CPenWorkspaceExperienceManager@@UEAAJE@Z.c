/*
 * XREFs of ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UEAAJE@Z @ 0x1800BB5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800ADB10 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     ?IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ @ 0x1800BB55C (-IsPowerPointPresenting@CPenWorkspaceExperienceManager@@AEBA_NXZ.c)
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x1800BB600 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceHome(
        CPenWorkspaceExperienceManager *this,
        unsigned __int8 isLaunchedFromPenDetach)
{
  CPenWorkspaceExperienceManager *v4; // rcx

  if ( !wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled((bool)this)
    || isLaunchedFromPenDetach && CPenWorkspaceExperienceManager::IsPowerPointPresenting(v4) )
  {
    return 0;
  }
  BYTE4(this->m_immersiveShellBroker.ptr_) = isLaunchedFromPenDetach != 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(
           (CPenWorkspaceExperienceManager *)((char *)this - 16),
           PenWorkspaceVerb_Home,
           (Windows::Foundation::Point)*(_OWORD *)&_mm_unpacklo_ps((__m128)0LL, (__m128)0LL));
}
