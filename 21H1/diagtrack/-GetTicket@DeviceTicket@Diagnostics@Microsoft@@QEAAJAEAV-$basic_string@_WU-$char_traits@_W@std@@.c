/*
 * XREFs of ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B2808
 * Callers:
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x1800B3900 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NAEBVcancellation_token@Concurrency@@AEA_N@Z @ 0x1800DCC4C (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18019E03C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18026C910 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x180130254 (--$assign@Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18013028C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180130B30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180130D2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$call@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@?$factory_cache_entry@UOnlineIdSystemAuthenticator@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdSystemAuthenticatorStatics@23456@@impl@winrt@@QEAA?AUOnlineIdSystemAuthenticatorForUser@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@Z @ 0x1801313F0 (--$call@AEAV_lambda_6b76af21cc92df673b821af603ee90c4_@@@-$factory_cache_entry@UOnlineIdSystemAut.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1801B624C (--$GetAsyncResultsOrTimeout@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket(__int64 a1, void *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 (__fastcall ***v6)(); // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  char *v13; // [rsp+30h] [rbp-98h] BYREF
  __int64 v14; // [rsp+38h] [rbp-90h] BYREF
  __int64 v15; // [rsp+40h] [rbp-88h] BYREF
  char *v16; // [rsp+48h] [rbp-80h] BYREF
  char *v17; // [rsp+50h] [rbp-78h] BYREF
  __int128 v18; // [rsp+60h] [rbp-68h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+70h] [rbp-58h] BYREF
  __int128 v20; // [rsp+78h] [rbp-50h]
  __int64 (__fastcall ***v21)(); // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemAuthenticator,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemAuthenticatorStatics>::call<_lambda_6b76af21cc92df673b821af603ee90c4_ &>(
    a1,
    &v15);
  v18 = *(_OWORD *)(a1 + 64);
  v4 = (*(unsigned int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v15 + 56LL))(v15, &v18);
  winrt::check_hresult(v4);
  *(_QWORD *)&v18 = &v15;
  *((_QWORD *)&v18 + 1) = a1;
  v19 = off_1802D1F70;
  v20 = v18;
  v21 = &v19;
  Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>(
    &v14,
    &v19,
    v5,
    4LL);
  if ( v21 )
  {
    v6 = &v19;
    LOBYTE(v6) = v21 != &v19;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v21)[4])(v21, v6);
    v21 = 0LL;
  }
  LODWORD(v13) = 0;
  v7 = (*(unsigned int (__fastcall **)(__int64, char **))(*(_QWORD *)v14 + 64LL))(v14, &v13);
  winrt::check_hresult(v7);
  v8 = (unsigned int)v13;
  if ( (int)v13 >= 0 )
  {
    v13 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v14 + 48LL))(v14, &v13);
    winrt::check_hresult(v10);
    *(_QWORD *)&v18 = v13;
    if ( v13 )
    {
      v16 = 0LL;
      v11 = (*(__int64 (__fastcall **)(char *, char **))(*(_QWORD *)v13 + 48LL))(v13, &v16);
      winrt::check_hresult(v11);
      v17 = v16;
      v13 = 0LL;
      v12 = (*(__int64 (__fastcall **)(char *, char **))(*(_QWORD *)v16 + 48LL))(v16, &v13);
      winrt::check_hresult(v12);
      v16 = v13;
      std::wstring::assign<winrt::hstring,void>(a2);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v17);
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
      if ( v14 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
      if ( v15 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
        (const char *)0x87C51026LL);
      if ( v14 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
      if ( v15 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v15);
      return 2277838886LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
      (const char *)(unsigned int)v13);
    if ( v14 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
    if ( v15 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v15);
    return v8;
  }
}
