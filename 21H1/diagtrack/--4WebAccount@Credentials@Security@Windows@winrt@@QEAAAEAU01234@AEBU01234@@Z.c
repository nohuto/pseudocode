/*
 * XREFs of ??4WebAccount@Credentials@Security@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z @ 0x180130D70
 * Callers:
 *     ?GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180130320 (-GetFlightingAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentia.c)
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x180130510 (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 *     ?GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18026D77C (-GetSecondaryAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180130B30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180130D48 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 */

winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Security::Credentials::WebAccount::operator=(
        winrt::Windows::Foundation::IUnknown *this,
        winrt::Windows::Foundation::IUnknown *a2)
{
  if ( this != a2 )
  {
    if ( *(_QWORD *)this )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this);
    *(_QWORD *)this = *(_QWORD *)a2;
    winrt::Windows::Foundation::IUnknown::add_ref(this);
  }
  return this;
}
