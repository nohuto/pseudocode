/*
 * XREFs of ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x180246F1C
 * Callers:
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x180247460 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180246F9C (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180247200 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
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
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v5);
  }
  return a2;
}
