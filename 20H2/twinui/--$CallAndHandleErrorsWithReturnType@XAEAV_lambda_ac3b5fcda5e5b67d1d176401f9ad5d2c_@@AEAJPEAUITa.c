/*
 * XREFs of ??$CallAndHandleErrorsWithReturnType@XAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YAJAEAV_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_@@AEAJ$$QEAPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801CD530
 * Callers:
 *     _lambda_60e202dc42b940bd9ca63e90dabfa223_::operator() @ 0x1801CE75C (_lambda_60e202dc42b940bd9ca63e90dabfa223_--operator().c)
 * Callees:
 *     ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1801D2118 (-SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AEAAJPEAUITabThumbnail@Tabs@ComposableShel.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType<void,_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_ &,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
        CDCompShellTabThumbnail **a1,
        int *a2,
        struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( *a2 >= 0 )
      CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(*a1, *a3);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E9,
                           (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           a4);
  }
  return 0LL;
}
