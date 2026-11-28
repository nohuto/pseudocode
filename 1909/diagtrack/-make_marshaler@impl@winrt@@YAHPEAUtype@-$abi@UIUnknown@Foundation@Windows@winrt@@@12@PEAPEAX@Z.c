/*
 * XREFs of ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@12@PEAPEAX@Z @ 0x1800936C8
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Foundation::IInspectable___lambda_f3322e3698e6fa8851ee3fa1829267db___::QueryInterface @ 0x180015D80 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winr.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___lambda_01aa99083317c2f1e93118134483a69e___::QueryInterface @ 0x18001E410 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18001E410.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___lambda_be27d32e64522cb9bb94efda9173c499___::QueryInterface @ 0x18002BA30 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18002BA30.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___lambda_f59df38c62d823988419fafc10567c21___::QueryInterface @ 0x18002C7F0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18002C7F0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccount___lambda_93b18da052c62a14c454ad961a9b8f01___::QueryInterface @ 0x18002C880 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18002C880.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_8663a497a693d2dfe18c81a3a6ec7fd0___::QueryInterface @ 0x18002C910 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_18002C910.c)
 *     ?QueryInterface@?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_49fb3401e7d838c301cfa18ee2fc5153_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180092600 (-QueryInterface@-$implements_delegate@U-$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UU.c)
 *     ?QueryInterface@?$weak_ref@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801842C0 (-QueryInterface@-$weak_ref@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z.c)
 *     ?query_interface@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801894EC (-query_interface@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@w.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DE34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _winrt::impl::make_marshaler_::_2_::marshaler::marshaler @ 0x18008E7C0 (_winrt--impl--make_marshaler_--_2_--marshaler--marshaler.c)
 */

__int64 __fastcall winrt::impl::make_marshaler(__int64 a1, __int64 *a2)
{
  void *v4; // rcx
  __int64 v5; // rax

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = winrt::impl::make_marshaler_::_2_::marshaler::marshaler((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
