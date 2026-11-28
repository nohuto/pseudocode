/*
 * XREFs of ?LoadAndSetFileExplorerAppMode@@YA?AW4PreferredAppMode@@_N@Z @ 0x18008A69C
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800894C8 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _lambda_ed5d3eb975d81332fd5423395b3fc0e7_::operator() @ 0x18011DB24 (_lambda_ed5d3eb975d81332fd5423395b3fc0e7_--operator().c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008A6CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerThemeOptions@@@details@wil@@Q.c)
 */

__int64 __fastcall LoadAndSetFileExplorerAppMode(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerThemeOptions>::GetImpl'::`2'::impl,
    0LL,
    a3);
  return SetPreferredAppMode(1LL);
}
