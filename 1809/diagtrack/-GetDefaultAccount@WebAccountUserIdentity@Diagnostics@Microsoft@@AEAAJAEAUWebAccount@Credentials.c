/*
 * XREFs of ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x18022B1D4
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x18022AF8C (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x18022B154 (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180017BA4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____cdecl(void)___lambda_bb4462fc05365c1af6cd4414d39a9e17__void_ @ 0x1800280B4 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Internal--Security--Au.c)
 *     ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800280F4 (--$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18005F4F0 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x18009C8F0 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x18022AC54 (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        struct winrt::Windows::Security::Credentials::WebAccount *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // [rsp+30h] [rbp-78h] BYREF
  __int64 v12; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v14[8]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v13[1] = -2LL;
  std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult____cdecl_void____lambda_bb4462fc05365c1af6cd4414d39a9e17__void_(v14);
  try
  {
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>(
      (__int64)&v12,
      (__int64)v14,
      v4,
      1u);
    std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
      (__int64)v14,
      v5);
    winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
      &v12,
      &v11);
    if ( v11 )
    {
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        &v11,
        v13);
      if ( Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual(
             v9,
             (Microsoft::Diagnostics::WebAccountUserIdentity *)((char *)this + 8),
             (const struct winrt::Windows::Security::Credentials::WebAccountProvider *)v13) )
      {
        if ( a2 != (struct winrt::Windows::Security::Credentials::WebAccount *)&v11 )
        {
          if ( *(_QWORD *)a2 )
            winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)a2);
          *(_QWORD *)a2 = v11;
          winrt::Windows::Foundation::IUnknown::add_ref(a2);
        }
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)v13);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v11);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v12);
        result = 0LL;
      }
      else
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                206LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                (const char *)0x525);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)v13);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v11);
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v12);
        result = v10;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             198LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
             (const char *)0x525);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v11);
      winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v12);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                           v7);
  }
  return result;
}
