/*
 * XREFs of ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1800EFCB4
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800F0CB8 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800EFD24 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NamespaceNavigationRestrictions@@@details.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1800EFF74 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldNavigateToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        bool *a3)
{
  bool *v3; // rsi
  struct IShellItem *v4; // rbx
  int ShouldAllowAccessToFolder; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a3;
  *a3 = 0;
  v4 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetImpl'::`2'::impl,
    a2,
    a3);
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, v4, 1LL, v3);
  v8 = ShouldAllowAccessToFolder;
  if ( ShouldAllowAccessToFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x149,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
    return v8;
  }
  else
  {
    if ( !*v3 )
    {
      LOBYTE(v7) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetImpl'::`2'::impl,
        v7,
        0LL);
      LOBYTE(v10) = 1;
      LOBYTE(v11) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_NamespaceNavigationRestrictions>::GetImpl'::`2'::impl,
        v11,
        v10);
    }
    return 0LL;
  }
}
