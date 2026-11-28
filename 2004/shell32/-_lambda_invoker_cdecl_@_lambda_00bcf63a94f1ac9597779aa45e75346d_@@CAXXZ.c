/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_00bcf63a94f1ac9597779aa45e75346d_@@CAXXZ @ 0x18010E730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void _lambda_00bcf63a94f1ac9597779aa45e75346d_::_lambda_invoker_cdecl_(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      `eh vector destructor iterator'(
        (char *)Context + 800,
        8uLL,
        0x32uLL,
        (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  }
}
