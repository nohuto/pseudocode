/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QAE@IABUDiagnosticsInfo@2@@Z @ 0x69967DD1
 * Callers:
 *     ?SetLabelColor@CCIDGroupControl@@AAEXXZ @ 0x698E57A9 (-SetLabelColor@CCIDGroupControl@@AAEXXZ.c)
 *     ??$RunFeatureDispatch@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@@details@wil@@YGJIABUDiagnosticsInfo@1@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@Utag_return_other@01@@Z @ 0x6998554B (--$RunFeatureDispatch@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@@details@wil@@YGJIABUDiagnos.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69CF17E0 (-OnEvent@CNavigateButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z @ 0x69CF25EC (-Invoke@CControlPanelNavLinkCommand@@QAEJPAUHWND__@@PAUIUnknown@@@Z.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z @ 0x69D0BB5A (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 */

wil::details::FeatureFunctorHost *__thiscall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        unsigned int a2,
        const struct DiagnosticsInfo *a3)
{
  *(_DWORD *)this = &wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext((wil::details::FeatureFunctorHost *)((char *)this + 4));
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 5) = a2;
  return this;
}
