/*
 * XREFs of ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009F070
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180086850 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x1800AEB54 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 */

__int64 __fastcall CHWNDView::WndProc(CHWNDView *this, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  char v10; // al

  if ( a3 == 26 )
  {
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService((__int64)this, 0);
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
