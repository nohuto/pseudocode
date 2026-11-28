/*
 * XREFs of ??$call@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@?$factory_cache_entry@UWebAuthenticationCoreManager@Core@Web@Authentication@Security@Windows@winrt@@UIWebAuthenticationCoreManagerStatics@234567@@impl@winrt@@QEAA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@@Z @ 0x18012D964
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_57354e941bb07b055c3b7ce358df4599__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult___::_Do_call @ 0x18026E2F0 (std--_Func_impl_no_alloc__lambda_57354e941bb07b055c3b7ce358df4599__winrt--Windows--_ea_18026E2F0.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012D420 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$?RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@winrt@@@_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_@@QEBA?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@AEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@34@@Z @ 0x18012DB74 (--$-RAEBUIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Wind_ea_18012DB74.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18015FD12 (WINRT_WindowsCreateStringReference.c)
 *     RoGetActivationFactory_0 @ 0x18015FD30 (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x180167227 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x180167245 (CoIncrementMTAUsage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::call<_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_ &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int ActivationFactory_0; // eax
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v11; // rax
  char v12; // si
  _QWORD *v13; // r8
  _QWORD *v14; // rdx
  int v15; // eax
  void (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rdi
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-39h] BYREF
  void (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-31h] BYREF
  _QWORD *v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  __int64 v21[2]; // [rsp+50h] [rbp-19h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+60h] [rbp-9h] BYREF
  HSTRING string; // [rsp+70h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+Fh] BYREF

  v19 = a2;
  v21[1] = (__int64)&qword_180386728;
  _InterlockedIncrement64(&qword_180386728);
  if ( `winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_>'::`2'::factory )
  {
    _lambda_185d34ae98f3b13e8b2e4ac50986a3ed_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics const &>(
      a3,
      a2);
    _InterlockedDecrement64(&qword_180386728);
    return a2;
  }
  _InterlockedDecrement64(&qword_180386728);
  if ( WINRT_WindowsCreateStringReference(
         L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
         0x45u,
         &hstringHeader,
         &string) )
  {
    _o_terminate(v7, v6, v8);
    __debugbreak();
  }
  else
  {
    v17 = 0LL;
    ActivationFactory_0 = RoGetActivationFactory_0(
                            string,
                            &winrt::impl::guid_storage<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::value,
                            &v17);
    if ( ActivationFactory_0 != -2147221008 )
      goto LABEL_6;
  }
  CoIncrementMTAUsage_0(pCookie);
  ActivationFactory_0 = RoGetActivationFactory_0(
                          string,
                          &winrt::impl::guid_storage<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>::value,
                          &v17);
LABEL_6:
  winrt::check_hresult(ActivationFactory_0);
  v10 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  v18 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( v17 )
  {
    v20 = 0LL;
    (**v17)(v17, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v20);
    v11 = v20;
    v21[0] = v20;
    if ( v20 )
    {
      v12 = 1;
      goto LABEL_9;
    }
  }
  else
  {
    v11 = 0LL;
    v21[0] = 0LL;
  }
  v12 = 0;
LABEL_9:
  if ( v11 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v21);
  if ( !v12 )
  {
    v13 = (_QWORD *)a3[1];
    v14 = (_QWORD *)*a3;
    v19 = 0LL;
    v15 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, _QWORD, _QWORD **))(*v10)[7])(
            v10,
            *v14,
            *v13,
            &v19);
    winrt::check_hresult(v15);
    *a2 = v19;
LABEL_13:
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v18);
    return a2;
  }
  pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180386728;
  _InterlockedIncrement64(&qword_180386728);
  v16 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( !_InterlockedCompareExchange64(
          &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::Web::Core::WebAuthenticationCoreManager,winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics,_lambda_185d34ae98f3b13e8b2e4ac50986a3ed_>'::`2'::factory,
          (signed __int64)v17,
          0LL) )
  {
    v18 = 0LL;
    WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180386730);
    v16 = 0LL;
  }
  _lambda_185d34ae98f3b13e8b2e4ac50986a3ed_::operator()<winrt::Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics const &>(
    a3,
    a2);
  _InterlockedDecrement64(&qword_180386728);
  if ( v16 )
    goto LABEL_13;
  return a2;
}
