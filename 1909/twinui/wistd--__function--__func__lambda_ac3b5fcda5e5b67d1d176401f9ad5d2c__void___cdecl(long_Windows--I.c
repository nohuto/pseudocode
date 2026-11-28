/*
 * XREFs of wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail__)_::operator() @ 0x1801E9F30
 * Callers:
 *     <none>
 * Callees:
 *     ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801ED758 (-SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShel.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl_long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail____::operator()(
        __int64 a1,
        int *a2,
        struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **a3)
{
  __int64 result; // rax

  if ( *a2 >= 0 )
    return CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(*(CDCompShellTabThumbnail **)(a1 + 8), *a3);
  return result;
}
