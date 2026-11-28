/*
 * XREFs of ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D48F8
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18007C170 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800AAC9C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18022A320 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180017BA4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult____cdecl(void)___lambda_96211a623d9e89c4b5a1202427949606__void_ @ 0x18001E2C8 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Security--Authenticati.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18001E2F0 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics_::call__lambda_cffe2cc4779100cd37fa178911d0dd93__&___ptr64_ @ 0x1800D445C (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--OnlineId--OnlineIdSys.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800D4C4C (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket(__int64 a1, char *a2)
{
  signed int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdx
  signed int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  _QWORD *v11; // rax
  HSTRING *v12; // rax
  const void **v13; // rax
  __int128 v14; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-98h] BYREF
  __int64 v16; // [rsp+48h] [rbp-90h] BYREF
  char *v17; // [rsp+50h] [rbp-88h] BYREF
  __int64 v18[2]; // [rsp+58h] [rbp-80h] BYREF
  PCWSTR v19; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v20[64]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v18[1] = -2LL;
  try
  {
    winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics_::call__lambda_cffe2cc4779100cd37fa178911d0dd93______ptr64_(
      a1,
      &v16);
    v14 = *(_OWORD *)(a1 + 64);
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 56LL))(v16, &v14);
    if ( v4 < 0 )
      winrt::throw_hresult(v4);
    *(_QWORD *)&v14 = &v16;
    *((_QWORD *)&v14 + 1) = a1;
    std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult____cdecl_void____lambda_96211a623d9e89c4b5a1202427949606__void_(
      (__int64)v20,
      &v14);
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>(
      (__int64)&v15,
      (__int64)v20,
      v5,
      4u);
    std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
      (__int64)v20,
      v6);
    LODWORD(v17) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v15 + 64LL))(v15, &v17);
    if ( v7 < 0 )
      winrt::throw_hresult(v7);
    v8 = (unsigned int)v17;
    if ( (int)v17 >= 0 )
    {
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        &v15,
        v18);
      if ( v18[0] )
      {
        v11 = winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
                v18,
                &v17);
        v12 = (HSTRING *)winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
                           v11,
                           &v14);
        v13 = (const void **)winrt::hstring::operator std::wstring_view(v12, &v19);
        std::wstring::assign(a2, *v13, _mm_srli_si128(*(__m128i *)v13, 8).m128i_u64[0]);
        winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v14);
        if ( v17 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v17);
        if ( v18[0] )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v18);
        if ( v15 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v15);
        if ( v16 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v16);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
          (const char *)0x87C51026LL);
        if ( v18[0] )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v18);
        if ( v15 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v15);
        if ( v16 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v16);
        result = 2277838886LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v17);
      if ( v15 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v15);
      if ( v16 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v16);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                           v9);
  }
  return result;
}
