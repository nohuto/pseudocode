/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_519583524228ee06bebb4d705288f61f__&_ @ 0x18024631C
 * Callers:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@67@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x180246CA8 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18001265D (WINRT_InterlockedPushEntrySList.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004FEE4 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180054D80 (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1802454A4 (--$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security.c)
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebAccountProvider@Credentials@Security@63@AEBUhstring@param@3@@Z @ 0x180246C20 (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_519583524228ee06bebb4d705288f61f____(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  bool v6; // si
  winrt::impl *v7; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v9; // rcx
  winrt::impl *v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v13[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF

  v13[2] = -2LL;
  v12 = a2;
  v13[3] = &qword_180381AB8;
  _InterlockedIncrement64(&qword_180381AB8);
  if ( winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::factory )
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
      &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::factory,
      a2,
      *a3,
      a3[1]);
    _InterlockedDecrement64(&qword_180381AB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180381AB8);
    v13[0] = L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager";
    v13[1] = 69LL;
    winrt::param::hstring::hstring(&string, (__int64)v13);
    winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(&v11);
    v5 = 0LL;
    v12 = 0LL;
    if ( v11 )
    {
      (**(void (__fastcall ***)(winrt::impl *, void *, __int64 *))v11)(
        v11,
        &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value,
        &v12);
      v5 = v12;
    }
    v6 = v5 != 0;
    if ( v5 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v12);
    if ( v6 )
    {
      v13[4] = &qword_180381AB8;
      _InterlockedIncrement64(&qword_180381AB8);
      v7 = v11;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::factory,
             (signed __int64)v11,
             0LL) )
      {
        v9 = &v11;
      }
      else
      {
        v11 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v7);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_180381AC0);
        v9 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::factory;
      }
      winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
        v9,
        a2,
        *a3,
        a3[1]);
      _InterlockedDecrement64(&qword_180381AB8);
    }
    else
    {
      winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
        &v11,
        a2,
        *a3,
        a3[1]);
    }
    if ( v11 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v11);
  }
  return a2;
}
