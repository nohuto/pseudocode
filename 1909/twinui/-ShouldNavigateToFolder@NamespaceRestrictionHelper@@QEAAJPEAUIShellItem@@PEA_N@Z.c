/*
 * XREFs of ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x180350A40
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180352BF0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18034FDE8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@wi.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180350904 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldNavigateToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        bool *a3)
{
  __int64 v6; // r8
  int ShouldAllowAccessToFolder; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsageToService(
    (__int64)this,
    3u,
    (__int64)a3);
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, v6, a3);
  v10 = ShouldAllowAccessToFolder;
  if ( ShouldAllowAccessToFolder >= 0 )
  {
    if ( !*a3 )
    {
      wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsageToService(v8, 0, v9);
      wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsageToService(v12, 1u, v13);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x149,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
    return v10;
  }
}
