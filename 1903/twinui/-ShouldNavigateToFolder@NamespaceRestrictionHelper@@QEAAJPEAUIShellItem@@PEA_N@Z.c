/*
 * XREFs of ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1803518B0
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180353A60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180350C58 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@wi.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180351774 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldNavigateToFolder(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        bool *shouldAllow)
{
  IShellItem *v3; // rbx
  NamespaceRestrictionCategory v6; // r8d
  HRESULT ShouldAllowAccessToFolder; // eax
  bool v8; // cl
  unsigned __int64 v9; // r8
  unsigned int v10; // ebx
  wil::ReportingKind v12; // edx
  bool v13; // cl
  unsigned __int64 v14; // r8
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = folderToCheck;
  *shouldAllow = 0;
  LOBYTE(folderToCheck) = 3;
  wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)folderToCheck,
    (unsigned __int64)shouldAllow);
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, v3, v6, shouldAllow);
  v10 = ShouldAllowAccessToFolder;
  if ( ShouldAllowAccessToFolder >= 0 )
  {
    if ( !*shouldAllow )
    {
      wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsageToService(v8, None, v9);
      LOBYTE(v12) = 1;
      wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsageToService(v13, v12, v14);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x149u,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      ShouldAllowAccessToFolder);
    return v10;
  }
}
