/*
 * XREFs of ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18024B14C
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18024AF10 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x18024B0CC (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180015AC4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____cdecl(void)___lambda_bb4462fc05365c1af6cd4414d39a9e17__void_ @ 0x18002BB74 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Internal--Security--Au.c)
 *     ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18002BBB4 (--$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x18008FA6C (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180093358 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x18024ABDC (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        struct winrt::Windows::Security::Credentials::WebAccount *a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rdx
  const char *v7; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity *v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-78h] BYREF
  __int64 v11; // [rsp+38h] [rbp-70h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v13[8]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v12[1] = -2LL;
  std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____cdecl_void____lambda_bb4462fc05365c1af6cd4414d39a9e17__void_(v13);
  try
  {
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>(
      (__int64)&v11,
      (__int64)v13,
      v5,
      v4 + 1);
    std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
      (__int64)v13,
      v6);
    winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
      &v11,
      &v10);
    if ( v10 )
    {
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        &v10,
        v12);
      if ( Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual(
             v9,
             (Microsoft::Diagnostics::WebAccountUserIdentity *)((char *)this + 8),
             (const struct winrt::Windows::Security::Credentials::WebAccountProvider *)v12) )
      {
        if ( a2 != (struct winrt::Windows::Security::Credentials::WebAccount *)&v10 )
        {
          if ( *(_QWORD *)a2 )
            winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)a2);
          *(_QWORD *)a2 = v10;
          winrt::Windows::Foundation::IUnknown::add_ref(a2);
        }
        if ( v12[0] )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v12);
        if ( v10 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v10);
        if ( v11 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
        result = 0LL;
      }
      else
      {
        if ( v12[0] )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v12);
        if ( v10 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v10);
        if ( v11 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
        result = 2147943717LL;
      }
    }
    else
    {
      if ( v11 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v11);
      result = 2147943717LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v7);
  }
  return result;
}
