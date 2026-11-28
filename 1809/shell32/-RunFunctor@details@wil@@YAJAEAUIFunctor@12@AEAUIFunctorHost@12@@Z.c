/*
 * XREFs of ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800C94AC
 * Callers:
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1800E2DE0 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     wil::details::RunFeatureDispatch__lambda_93c7bfaee65add2182c92e4df08d96c1__&___ptr64_ @ 0x1800E2E88 (wil--details--RunFeatureDispatch__lambda_93c7bfaee65add2182c92e4df08d96c1__-___ptr64_.c)
 *     ?EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z @ 0x18054D884 (-EnableDarkModeForButton@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXPEAUHWND__@@@Z.c)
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
