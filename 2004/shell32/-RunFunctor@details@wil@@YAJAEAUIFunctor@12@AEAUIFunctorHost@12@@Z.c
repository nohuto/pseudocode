/*
 * XREFs of ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800BA914
 * Callers:
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800F1FC0 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@@details@wil@@YAJIAEBUDiagnosticsInfo@1@AEAV_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@Utag_return_other@01@@Z @ 0x1800F2078 (--$RunFeatureDispatch@AEAV_lambda_bff6ecd1fe84e17a3be02f3e04e8c1fe_@@@details@wil@@YAJIAEBUDiagn.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804138D0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18055E2D0 (-OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18055F6D8 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x1805820BC (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::RunFunctor(
        wil::details *this,
        struct wil::details::IFunctor *a2,
        struct wil::details::IFunctorHost *a3)
{
  void *retaddr; // [rsp+0h] [rbp+0h]

  if ( wil::details::g_pfnRunFunctorWithExceptionFilter )
    return wil::details::g_pfnRunFunctorWithExceptionFilter(this, a2, retaddr);
  else
    return (**(__int64 (__fastcall ***)(struct wil::details::IFunctor *, wil::details *, struct wil::details::IFunctorHost *))a2)(
             a2,
             this,
             a3);
}
