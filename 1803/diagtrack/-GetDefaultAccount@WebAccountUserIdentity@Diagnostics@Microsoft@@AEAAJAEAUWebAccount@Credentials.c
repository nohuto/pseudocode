/*
 * XREFs of ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1801CD544
 * Callers:
 *     ?GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1801CD384 (-GetAccountById@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 *     ?GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA?AUWebAccount@Credentials@Security@Windows@winrt@@XZ @ 0x1801CD4CC (-GetBestAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA-AUWebAccount@Credentials@Secu.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800508B0 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x1800B2888 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@9winrt@@KVAsyncOperationBucket@EnumDetails@123@K@Z @ 0x1801CC24C (--$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@.c)
 *     ??$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@winrt@@YA?AUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@0@XZ @ 0x1801CCBB8 (--$get_activation_factory@UTokenBrokerInternal@Web@Authentication@Security@Internal_ea_1801CCBB8.c)
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x1801CCFFC (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 *     ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@3@XZ @ 0x1801CD7F0 (-GetDefaultSignInAccountAsync@-$consume_Windows_Internal_Security_Authentication_Web_ITokenBroke.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount(
        Microsoft::Diagnostics::WebAccountUserIdentity *this,
        struct winrt::Windows::Security::Credentials::WebAccount *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::WebAccountUserIdentity *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF
  __int64 v17; // [rsp+88h] [rbp+20h] BYREF

  v14[1] = -2LL;
  try
  {
    v4 = winrt::get_activation_factory<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>((__int64)v14);
    winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
      v4,
      &v11);
    if ( v14[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(v14);
    v13 = v11;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v13);
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>(
      &v17,
      &v13,
      v5,
      1u);
    winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
      &v17,
      &v16);
    if ( v16 )
    {
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        &v16,
        &v12);
      if ( Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual(
             v9,
             (Microsoft::Diagnostics::WebAccountUserIdentity *)((char *)this + 8),
             (const struct winrt::Windows::Security::Credentials::WebAccountProvider *)&v12) )
      {
        if ( a2 != (struct winrt::Windows::Security::Credentials::WebAccount *)&v16 )
        {
          if ( *(_QWORD *)a2 )
            winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)a2);
          *(_QWORD *)a2 = v16;
          winrt::Windows::Foundation::IUnknown::add_ref(a2);
        }
        if ( v12 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v12);
        if ( v16 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v16);
        if ( v17 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v17);
        if ( v11 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v11);
        result = 0LL;
      }
      else
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                218LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                (const char *)0x525);
        if ( v12 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v12);
        if ( v16 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v16);
        if ( v17 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v17);
        if ( v11 )
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v11);
        result = v10;
      }
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             210LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
             (const char *)0x525);
      if ( v16 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v16);
      if ( v17 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v17);
      if ( v11 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v11);
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xE0,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\webaccountuseridentity.cpp",
                     v7);
    return (unsigned int)v16;
  }
  return result;
}
