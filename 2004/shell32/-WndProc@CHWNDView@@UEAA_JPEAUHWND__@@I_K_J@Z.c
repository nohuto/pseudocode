/*
 * XREFs of ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACF70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x1800BC2D0 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D6EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 */

__int64 __fastcall CHWNDView::WndProc(CHWNDView *this, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  char v10; // al

  if ( a3 == 26 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      1LL,
      0LL);
    if ( CImmersiveColor::IsColorSchemeChangeMessage(0x1Au, a5) )
    {
      v10 = ShouldAppsUseDarkMode();
      SendMessageW(a2, 0x31Au, -(__int64)(v10 != 0) - 3, 3LL);
    }
    return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
  }
  if ( a3 != 135 )
    return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
  return 1LL;
}
