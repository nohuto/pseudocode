/*
 * XREFs of ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8434
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18006DAAC (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1800A281C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18024A240 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180015AC4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult____cdecl(void)___lambda_96211a623d9e89c4b5a1202427949606__void_ @ 0x18001DEB8 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Security--Authenticati.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18001DEE0 (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x18008D3C0 (--$assign@Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x18008FA6C (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics_::call__lambda_cffe2cc4779100cd37fa178911d0dd93__&_ @ 0x1800C7FF0 (winrt--impl--factory_cache_entry_winrt--Windows--Security--Authentication--OnlineId--OnlineIdSys.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800C8760 (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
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
  __int64 v12; // rax
  __int128 v13; // [rsp+30h] [rbp-98h] BYREF
  __int64 v14; // [rsp+40h] [rbp-88h] BYREF
  __int64 v15; // [rsp+48h] [rbp-80h] BYREF
  char *v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17[3]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v18[64]; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v17[1] = -2LL;
  try
  {
    winrt::impl::factory_cache_entry_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator_winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics_::call__lambda_cffe2cc4779100cd37fa178911d0dd93____(
      a1,
      &v15);
    v13 = *(_OWORD *)(a1 + 64);
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 56LL))(v15, &v13);
    if ( v4 < 0 )
      winrt::throw_hresult(v4);
    *(_QWORD *)&v13 = &v15;
    *((_QWORD *)&v13 + 1) = a1;
    std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult____cdecl_void____lambda_96211a623d9e89c4b5a1202427949606__void_(
      (__int64)v18,
      &v13);
    Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>(
      (__int64)&v14,
      (__int64)v18,
      v5,
      4u);
    std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
      (__int64)v18,
      v6);
    LODWORD(v16) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v14 + 64LL))(v14, &v16);
    if ( v7 < 0 )
      winrt::throw_hresult(v7);
    v8 = (unsigned int)v16;
    if ( (int)v16 >= 0 )
    {
      winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
        &v14,
        v17);
      if ( v17[0] )
      {
        v11 = winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
                v17,
                &v16);
        v12 = winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
                v11,
                &v13);
        std::wstring::assign<winrt::hstring,void>(a2, v12);
        winrt::handle_type<winrt::impl::hstring_traits>::close((HSTRING *)&v13);
        if ( v16 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v16);
        if ( v17[0] )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v17);
        if ( v14 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v14);
        if ( v15 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v15);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
          (const char *)0x87C51026LL);
        if ( v17[0] )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v17);
        if ( v14 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v14);
        if ( v15 )
          winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v15);
        result = 2277838886LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)(unsigned int)v16);
      if ( v14 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v14);
      if ( v15 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v15);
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
