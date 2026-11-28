/*
 * XREFs of ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x18009B100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl(void)___lambda_99410e291b5c90cac23cc6d2b19e68ab__void_ @ 0x1800176CC (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Foundatio_ea_1800176CC.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl(void)___lambda_ea2625d3b9c64edd6fadeeef855fcb74__void_ @ 0x1800176F4 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Foundatio_ea_1800176F4.c)
 *     ??$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@Foundation@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180017710 (--$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Micros.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180017BA4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18005F4F0 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a__&___ptr64_ @ 0x180096D08 (winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winr_ea_180096D08.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656__&___ptr64_ @ 0x180096E98 (winrt--impl--factory_cache_entry_winrt--Windows--System--KnownUserProperties_winrt--Windows--Sys.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?GetString@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x180099C2C (-GetString@-$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@.c)
 *     ?Type@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AW4UserType@System@Windows@3@XZ @ 0x18009C0DC (-Type@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-AW4UserType@.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged(
        __int64 a1,
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *a2,
        winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *a3)
{
  signed int v6; // eax
  int v7; // eax
  int v8; // r14d
  __int64 v9; // r8
  __int64 v10; // rdx
  signed int v11; // eax
  HSTRING *String; // rax
  __m128i v13; // xmm1
  __int64 v14; // rcx
  int v15; // eax
  char v16; // r14
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  signed int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 i; // rbx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  const char *v28; // r9
  __int64 result; // rax
  __int64 v30; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v31; // [rsp+38h] [rbp-110h] BYREF
  __int64 v32[2]; // [rsp+40h] [rbp-108h] BYREF
  __int128 v33; // [rsp+50h] [rbp-F8h] BYREF
  _Mtx_t v34; // [rsp+60h] [rbp-E8h] BYREF
  char v35; // [rsp+68h] [rbp-E0h]
  _Mtx_t v36; // [rsp+70h] [rbp-D8h] BYREF
  char v37; // [rsp+78h] [rbp-D0h]
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *v38; // [rsp+80h] [rbp-C8h]
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *v39; // [rsp+88h] [rbp-C0h]
  __int64 v40; // [rsp+90h] [rbp-B8h]
  PCWSTR v41; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 v42[2]; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-90h]
  __int64 v44; // [rsp+C0h] [rbp-88h]
  _QWORD v45[8]; // [rsp+D0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v40 = -2LL;
  try
  {
    v38 = a2;
    v39 = a3;
    v31 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v36,
      (struct _Mtx_internal_imp_t *)(a1 + 8));
    winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
      a3,
      &v30);
    v31 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 56LL))(v30, &v31);
    if ( v6 < 0 )
      winrt::throw_hresult(v6);
    v7 = winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::Type(&v30);
    v8 = v7;
    if ( v31 && (v31 != 1 || v7) )
    {
      v43 = 0LL;
      v44 = 7LL;
      LOWORD(v42[0]) = 0;
      std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl_void____lambda_ea2625d3b9c64edd6fadeeef855fcb74__void_(
        v45,
        (__int64)&v30);
      Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
        (__int64)&v33,
        (__int64)v45,
        v9,
        3u);
      std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
        (__int64)v45,
        v10);
      v32[0] = 0LL;
      v31 = 2;
      if ( (_QWORD)v33 )
      {
        v11 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v33)(
                v33,
                &winrt::impl::guid_storage<winrt::Windows::Foundation::IPropertyValue>::value,
                v32);
        if ( v11 < 0 )
          winrt::throw_hresult(v11);
      }
      String = (HSTRING *)winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetString(
                            v32,
                            &v34);
      v13 = *(__m128i *)winrt::hstring::operator std::wstring_view(String, &v41);
      std::wstring::assign((char *)v42, (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
      winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v34);
      if ( v32[0] )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v32);
      if ( (_QWORD)v33 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v33);
      if ( v43 )
      {
        if ( (unsigned int)(v8 - 2) <= 1 )
        {
          v16 = 1;
          winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656______ptr64_(
            v14,
            (__int64)&v34);
          *(_QWORD *)&v33 = &v30;
          *((_QWORD *)&v33 + 1) = &v34;
          std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable____cdecl_void____lambda_99410e291b5c90cac23cc6d2b19e68ab__void_(
            (__int64)v45,
            &v33);
          Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Foundation::IInspectable>(
            (__int64)v32,
            (__int64)v45,
            v17,
            3u);
          std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
            (__int64)v45,
            v18);
          *(_QWORD *)&v33 = 0LL;
          v31 = 45;
          v19 = v32[0];
          if ( v32[0] )
          {
            v20 = (**(__int64 (__fastcall ***)(__int64, void *, __int128 *))v32[0])(
                    v32[0],
                    &winrt::impl::guid_storage<winrt::Windows::System::IUser>::value,
                    &v33);
            if ( v20 < 0 )
              winrt::throw_hresult(v20);
            v19 = v32[0];
          }
          if ( v30 )
          {
            winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v30);
            v19 = v32[0];
          }
          v30 = v33;
          if ( v19 )
            winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v32);
          winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v34);
        }
        else
        {
          v16 = 0;
        }
        v34 = (_Mtx_t)&v30;
        v21 = winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a______ptr64_(
                v14,
                &v34);
        v22 = *(_QWORD *)(a1 + 176);
LABEL_30:
        if ( v22 == *(_QWORD *)(a1 + 184) )
        {
          std::wstring::_Tidy_deallocate((__int64)v42);
          if ( v30 )
            winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v30);
          if ( v37 )
          {
            v26 = _Mtx_unlock(v36);
            if ( v26 )
              std::_Throw_C_error(v26);
          }
        }
        else
        {
          for ( i = *(_QWORD *)(v22 + 8); ; i += 80LL )
          {
            if ( i == *(_QWORD *)(v22 + 16) )
            {
              v22 += 32LL;
              goto LABEL_30;
            }
            if ( *(_QWORD *)i == v21 )
              break;
          }
          if ( v16 )
          {
            ++*(_DWORD *)(i + 72);
          }
          else
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v34,
              (struct _Mtx_internal_imp_t *)(a1 + 88));
            std::wstring::operator=((char *)(i + 40), v42);
            if ( v35 )
            {
              v24 = _Mtx_unlock(v34);
              if ( v24 )
                std::_Throw_C_error(v24);
            }
          }
          std::wstring::_Tidy_deallocate((__int64)v42);
          if ( v30 )
            winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v30);
          if ( v37 )
          {
            v25 = _Mtx_unlock(v36);
            if ( v25 )
              std::_Throw_C_error(v25);
          }
        }
      }
      else
      {
        std::wstring::_Tidy_deallocate((__int64)v42);
        if ( v30 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v30);
        if ( v37 )
        {
          v15 = _Mtx_unlock(v36);
          if ( v15 )
            std::_Throw_C_error(v15);
        }
      }
    }
    else
    {
      if ( v30 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v30);
      if ( v37 )
      {
        v27 = _Mtx_unlock(v36);
        if ( v27 )
          std::_Throw_C_error(v27);
      }
    }
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a2);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(a3);
    result = 0LL;
  }
  catch ( ... )
  {
    v31 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x320,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
            v28);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(v38);
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(v39);
    return v31;
  }
  return result;
}
