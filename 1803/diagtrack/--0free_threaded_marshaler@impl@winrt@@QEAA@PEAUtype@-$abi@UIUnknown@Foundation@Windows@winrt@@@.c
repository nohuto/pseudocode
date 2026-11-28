/*
 * XREFs of ??0free_threaded_marshaler@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@12@@Z @ 0x18007F130
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Foundation::IInspectable___lambda_06b67c9fd5081a0c5474825c7cb35dcd___::QueryInterface @ 0x180081EA0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winr.c)
 *     ?QueryInterface@?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_49fb3401e7d838c301cfa18ee2fc5153_@@@impl@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081F90 (-QueryInterface@-$implements_delegate@U-$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UU.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___lambda_cd429d19dda7ccb82be77668aeaf4824___::QueryInterface @ 0x1800B27A0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_1800B27A0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___lambda_92908c05e3055d9e9d3009e523679c36___::QueryInterface @ 0x1801CB9C0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_1801CB9C0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult___lambda_bb9242432f2e53a1fd0cd77e6418ca27___::QueryInterface @ 0x1801CDFB0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_1801CDFB0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccount___lambda_9d898cffb4ccc479b97cfede0369fdb9___::QueryInterface @ 0x1801CE0A0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_1801CE0A0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Security::Credentials::WebAccountProvider___lambda_39bf76675ce1ee50c17077f97b6d4d13___::QueryInterface @ 0x1801CE190 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_1801CE190.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ?get_marshaler@free_threaded_marshaler@impl@winrt@@CA?AU?$com_ptr@UIMarshal@@@3@XZ @ 0x180082DF4 (-get_marshaler@free_threaded_marshaler@impl@winrt@@CA-AU-$com_ptr@UIMarshal@@@3@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ @ 0x180083354 (-unconditional_release_ref@-$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::impl::free_threaded_marshaler::free_threaded_marshaler(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  _QWORD *marshaler; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 8);
  *(_QWORD *)a1 = &winrt::impl::free_threaded_marshaler::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  marshaler = (_QWORD *)winrt::impl::free_threaded_marshaler::get_marshaler(&v7);
  *(_QWORD *)(a1 + 16) = *marshaler;
  *marshaler = 0LL;
  if ( v7 )
    winrt::com_ptr<IAgileObject>::unconditional_release_ref(&v7);
  *(_DWORD *)(a1 + 24) = 1;
  if ( *v2 != a2 )
  {
    if ( *v2 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(v2);
    *v2 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
