/*
 * XREFs of ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x1801CD4CC
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x1801CDB10 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CD544 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CD868 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetBestAccount(
        Microsoft::Diagnostics::WebAccountUserIdentity *a1,
        _QWORD *a2)
{
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  if ( Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount(
         a1,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v5) >= 0
    || Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
         a1,
         (struct winrt::Windows::Security::Credentials::WebAccount *)&v5) >= 0 )
  {
    *a2 = v5;
  }
  else
  {
    *a2 = 0LL;
    if ( v5 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v5);
  }
  return a2;
}
