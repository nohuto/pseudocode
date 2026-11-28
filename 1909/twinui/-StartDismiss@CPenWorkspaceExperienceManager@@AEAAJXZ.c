/*
 * XREFs of ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800C0030
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18020D3C0 (-ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MO.c)
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x18020FCB0 (-OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180212658 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800AF9B8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x18020E7D8 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x180227738 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CPenWorkspaceExperienceManager::StartDismiss(CPenWorkspaceExperienceManager *this)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  _BYTE v5[32]; // [rsp+28h] [rbp-30h] BYREF

  if ( !wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled() )
    return CPenWorkspaceExperienceManager::Hide(this, 0);
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v5, (const WCHAR **)off_18047E738, v2);
  return CSingleViewShellExperience::Reactivate(
           (CPenWorkspaceExperienceManager *)((char *)this + 128),
           *(HSTRING *)(v3 + 24),
           0LL,
           0LL);
}
