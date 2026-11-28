/*
 * XREFs of ?cleanup@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAXXZ @ 0x1800FFEA8
 * Callers:
 *     _lambda_00bcf63a94f1ac9597779aa45e75346d_::_lambda_invoker_cdecl_ @ 0x180101500 (_lambda_00bcf63a94f1ac9597779aa45e75346d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void wil::details::static_lazy<PiiSafeKnownFolderList>::cleanup()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      `vector destructor iterator'(
        (char *)Context + 384,
        8LL,
        24LL,
        (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  }
}
