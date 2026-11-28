/*
 * XREFs of wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail__)_::operator() @ 0x1801EB3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801EEC08 (-SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShel.c)
 */

void __fastcall wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl_long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail____::operator()(
        CDCompShellTabThumbnail **<__arg_0>,
        Windows::Internal::ComposableShell::Tabs::ITabThumbnail **<__arg_1>,
        Windows::Internal::ComposableShell::Tabs::ITabThumbnail **a3)
{
  if ( *(int *)<__arg_1> >= 0 )
    CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(<__arg_0>[1], *a3);
}
