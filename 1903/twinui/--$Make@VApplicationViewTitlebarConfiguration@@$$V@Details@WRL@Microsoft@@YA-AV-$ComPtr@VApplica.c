/*
 * XREFs of ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x180195D74
 * Callers:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180197C40 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?GetChromeConfigurationForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18019B6B0 (-GetChromeConfigurationForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??0ApplicationViewTitlebarConfiguration@@QEAA@XZ @ 0x180196840 (--0ApplicationViewTitlebarConfiguration@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180197A60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180197A60.c)
 */

Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> *__fastcall Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(
        Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration> *result)
{
  ApplicationViewTitlebarConfiguration *v2; // rax
  ApplicationViewTitlebarConfiguration *v3; // rbx
  ApplicationViewTitlebarConfiguration *v4; // rax
  ApplicationViewTitlebarConfiguration *v5; // rbx

  result->ptr_ = 0LL;
  v2 = (ApplicationViewTitlebarConfiguration *)operator new(0x60uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, sizeof(ApplicationViewTitlebarConfiguration));
    ApplicationViewTitlebarConfiguration::ApplicationViewTitlebarConfiguration(v3);
    v5 = v4;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
