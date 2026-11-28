/*
 * XREFs of ?Id@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801CDEA4
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1801CD384 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x1801CDB10 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??B?$require_one@UWebAccount@Credentials@Security@Windows@winrt@@UIWebAccount2@2345@@impl@winrt@@QEBA?AUIWebAccount2@Credentials@Security@Windows@2@XZ @ 0x1801CA898 (--B-$require_one@UWebAccount@Credentials@Security@Windows@winrt@@UIWebAccount2@2345@@impl@winrt@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Id(
        void (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  int v3; // eax
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  *a2 = 0LL;
  winrt::impl::require_one<winrt::Windows::Security::Credentials::WebAccount,winrt::Windows::Security::Credentials::IWebAccount2>::operator winrt::Windows::Security::Credentials::IWebAccount2(
    a1,
    &v5);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 48LL))(v5, a2);
  if ( v3 < 0 )
    winrt::throw_hresult((winrt *)(unsigned int)v3);
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v5);
  return a2;
}
