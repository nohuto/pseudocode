/*
 * XREFs of ?ShouldEnumerateFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x18043318C
 * Callers:
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180433210 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1800DA1C4 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180433108 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions@@@w.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldEnumerateFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        bool *a3)
{
  int ShouldAllowAccessToFolder; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsageToService((__int64)this, 3u);
  ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, 0, a3);
  v8 = ShouldAllowAccessToFolder;
  if ( ShouldAllowAccessToFolder >= 0 )
  {
    if ( !*a3 )
    {
      wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsageToService(v7, 0);
      wil::Feature<__WilFeatureTraits_Feature_NamespaceEnumerationRestrictions>::ReportUsageToService(v10, 1u);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x134,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)ShouldAllowAccessToFolder);
    return v8;
  }
}
