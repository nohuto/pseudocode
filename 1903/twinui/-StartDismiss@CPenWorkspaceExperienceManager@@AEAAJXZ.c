/*
 * XREFs of ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800BB970
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x180216E50 (-ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MO.c)
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180219730 (-OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C0D8 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800ADB10 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180218258 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x180227638 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CPenWorkspaceExperienceManager::StartDismiss(CPenWorkspaceExperienceManager *this)
{
  Microsoft::WRL::Details::Dummy v2; // r8
  __int64 v3; // rax
  Microsoft::WRL::Wrappers::HStringReference v5; // [rsp+28h] [rbp-30h] BYREF

  if ( !wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled((bool)this) )
    return CPenWorkspaceExperienceManager::Hide(this, 0);
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v5, (const wchar_t **)&c_prepareToDismiss, v2);
  return CSingleViewShellExperience::Reactivate(&this->_viewExperience, *(HSTRING__ **)(v3 + 24), 0LL, 0LL);
}
