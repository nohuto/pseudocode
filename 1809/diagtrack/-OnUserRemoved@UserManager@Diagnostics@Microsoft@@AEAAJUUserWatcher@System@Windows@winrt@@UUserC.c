/*
 * XREFs of ?OnUserRemoved@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x18009B720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl(void)___lambda_51b888e962b38df20be67f76123f1c54__void_ @ 0x1800176A4 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Foundatio_ea_1800176A4.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180017710 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180017BA4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18005F4F0 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a__&___ptr64_ @ 0x180096D08 (winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winr_ea_180096D08.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656__&___ptr64_ @ 0x180096E98 (winrt--impl--factory_cache_entry_winrt--Windows--System--KnownUserProperties_winrt--Windows--Sys.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AW4UserType@System@Windows@3@XZ @ 0x18009C0DC (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-AW4UserType@.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved(
        __int64 a1,
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *a2,
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  signed int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 i; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  const char *v18; // r9
  __int64 result; // rax
  __int64 v20; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-C0h]
  __int64 v22[2]; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+50h] [rbp-A8h] BYREF
  HSTRING v24; // [rsp+60h] [rbp-98h] BYREF
  _Mtx_t v25; // [rsp+68h] [rbp-90h] BYREF
  char v26; // [rsp+70h] [rbp-88h]
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *v27; // [rsp+78h] [rbp-80h]
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *v28; // [rsp+80h] [rbp-78h]
  __int64 v29; // [rsp+88h] [rbp-70h]
  _BYTE v30[64]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v29 = -2LL;
  try
  {
    v27 = a2;
    v28 = a3;
    v21 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v25,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
      a3,
      &v20);
    if ( (unsigned int)winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::Type(&v20) - 2 <= 1 )
    {
      winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656______ptr64_(
        v6,
        (__int64)&v24);
      *(_QWORD *)&v23 = &v20;
      *((_QWORD *)&v23 + 1) = &v24;
      std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl_void____lambda_51b888e962b38df20be67f76123f1c54__void_(
        (__int64)v30,
        &v23);
      Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        (__int64)v22,
        (__int64)v30,
        v8,
        3u);
      std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
        (__int64)v30,
        v9);
      *(_QWORD *)&v23 = 0LL;
      v21 = 11;
      v10 = v22[0];
      if ( v22[0] )
      {
        v11 = (**(__int64 (__fastcall ***)(__int64, void *, __int128 *))v22[0])(
                v22[0],
                &winrt::impl::guid_storage<winrt::Windows::System::IUser>::value,
                &v23);
        if ( v11 < 0 )
          winrt::throw_hresult(v11);
      }
      if ( v20 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v20);
      v20 = v23;
      *(_QWORD *)&v23 = &v20;
      v12 = winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a______ptr64_(
              v10,
              &v23);
      v13 = *(_QWORD *)(a1 + 176);
LABEL_14:
      if ( v13 == *(_QWORD *)(a1 + 184) )
      {
        if ( v22[0] )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v22);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
        if ( v20 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v20);
        if ( v26 )
        {
          v17 = _Mtx_unlock(v25);
          if ( v17 )
            std::_Throw_C_error(v17);
        }
      }
      else
      {
        for ( i = *(_QWORD *)(v13 + 8); ; i += 80LL )
        {
          if ( i == *(_QWORD *)(v13 + 16) )
          {
            v13 += 32LL;
            goto LABEL_14;
          }
          if ( *(_QWORD *)i == v12 )
            break;
        }
        v15 = *(_DWORD *)(i + 72);
        if ( v15 )
          *(_DWORD *)(i + 72) = v15 - 1;
        if ( v22[0] )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v22);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
        if ( v20 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v20);
        if ( v26 )
        {
          v16 = _Mtx_unlock(v25);
          if ( v16 )
            std::_Throw_C_error(v16);
        }
      }
    }
    else
    {
      if ( v20 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v20);
      if ( v26 )
      {
        v7 = _Mtx_unlock(v25);
        if ( v7 )
          std::_Throw_C_error(v7);
      }
    }
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a2);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a3);
    result = 0LL;
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x360,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            v18);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(v27);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(v28);
    return v21;
  }
  return result;
}
