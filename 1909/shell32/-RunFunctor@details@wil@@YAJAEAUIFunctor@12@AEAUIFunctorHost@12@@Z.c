/*
 * XREFs of ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180052100
 * Callers:
 *     ?GetState@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800139C0 (-GetState@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800DB850 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     wil::details::RunFeatureDispatch__lambda_5a16b0dbe4b157ea06e82f70241049ce__&_ @ 0x1800DB8FC (wil--details--RunFeatureDispatch__lambda_5a16b0dbe4b157ea06e82f70241049ce__-_.c)
 *     ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x180556584 (-EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z.c)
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
