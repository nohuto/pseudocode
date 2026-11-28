/*
 * XREFs of winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_519583524228ee06bebb4d705288f61f__&___ptr64_ @ 0x18022A5AC
 * Callers:
 *     ?FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@SA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@67@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@@Z @ 0x18022AED4 (-FindAccountAsync@WebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@S.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180012472 (WINRT_InterlockedPushEntrySList.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x18005DED4 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ @ 0x180063E8C (-get_factory_cache@impl@winrt@@YAAEAUfactory_cache@12@XZ.c)
 *     ??$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@winrt@@YA?AUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@0@AEBUhstring@param@0@@Z @ 0x1802296A4 (--$get_activation_factory@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security.c)
 *     ?FindAccountAsync@?$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@3@AEBUWebAccountProvider@Credentials@Security@63@AEBUhstring@param@3@@Z @ 0x18022AE4C (-FindAccountAsync@-$consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManag.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager_winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics_::call__lambda_519583524228ee06bebb4d705288f61f______ptr64_(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rsi
  winrt::impl *v6; // rcx
  _SLIST_HEADER *factory_cache; // rax
  winrt::impl **v8; // rcx
  winrt::impl *v10; // [rsp+20h] [rbp-60h] BYREF
  __int64 v11; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v12[5]; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF

  v12[2] = -2LL;
  v12[3] = &qword_1803456C8;
  _InterlockedIncrement64(&qword_1803456C8);
  if ( winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::factory )
  {
    winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
      &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::factory,
      a2,
      *a3,
      a3[1]);
    _InterlockedDecrement64(&qword_1803456C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803456C8);
    v12[0] = L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager";
    v12[1] = 69LL;
    winrt::param::hstring::hstring(&string, (__int64)v12);
    winrt::get_activation_factory<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>(&v10);
    v5 = *winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
            (void (__fastcall ****)(_QWORD, void *, __int64 *))&v10,
            &v11);
    if ( v11 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
    if ( v5 )
    {
      v12[4] = &qword_1803456C8;
      _InterlockedIncrement64(&qword_1803456C8);
      v6 = v10;
      if ( _InterlockedCompareExchange64(
             &winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::factory,
             (signed __int64)v10,
             0LL) )
      {
        v8 = &v10;
      }
      else
      {
        v10 = 0LL;
        factory_cache = winrt::impl::get_factory_cache(v6);
        WINRT_InterlockedPushEntrySList(factory_cache, &stru_1803456D0);
        v8 = (winrt::impl **)&winrt::impl::factory_storage<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::factory;
      }
      winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
        v8,
        a2,
        *a3,
        a3[1]);
      _InterlockedDecrement64(&qword_1803456C8);
    }
    else
    {
      winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebAuthenticationCoreManagerStatics<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::FindAccountAsync(
        &v10,
        a2,
        *a3,
        a3[1]);
    }
    if ( v10 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v10);
  }
  return a2;
}
