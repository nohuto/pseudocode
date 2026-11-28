/*
 * XREFs of ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802299E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WINRT_WindowsGetStringLen @ 0x1800124D2 (WINRT_WindowsGetStringLen.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180017BA4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult____cdecl(void)___lambda_57354e941bb07b055c3b7ce358df4599__void_ @ 0x180027B34 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Security-_ea_180027B34.c)
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180027B5C (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005EF44 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?GetResults@?$consume_IAsyncOperation@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@UIInspectable@234@@impl@winrt@@QEBA?AUIInspectable@Foundation@Windows@3@XZ @ 0x1800999B8 (-GetResults@-$consume_IAsyncOperation@U-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D4834 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800D4C4C (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 *     ??$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@Z @ 0x180229514 (--$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@-$factory_cache_entry@UWebTokenRequest@C.c)
 *     ?ErrorCode@?$consume_Windows_Security_Authentication_Web_Core_IWebProviderError@UIWebProviderError@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBAIXZ @ 0x180229918 (-ErrorCode@-$consume_Windows_Security_Authentication_Web_Core_IWebProviderError@UIWebProviderErr.c)
 *     ?GetAt@?$consume_IVectorView@U?$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWebTokenResponse@Core@Web@Authentication@Security@45@@impl@winrt@@QEBA?AUWebTokenResponse@Core@Web@Authentication@Security@Windows@3@I@Z @ 0x180229954 (-GetAt@-$consume_IVectorView@U-$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@W.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x180229F5C (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        __int64 a2,
        EVENT_DATA_DESCRIPTOR *a3,
        char a4)
{
  EVENT_DATA_DESCRIPTOR *v4; // rdi
  EVENT_DATA_DESCRIPTOR *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  _QWORD *appended; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  signed int v18; // eax
  signed int v19; // eax
  const char *v20; // r9
  __m128i v21; // xmm1
  const char *v23; // r9
  const char *v24; // r9
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  unsigned int v28; // eax
  unsigned int v29; // eax
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v36[6]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v37[2]; // [rsp+A0h] [rbp-68h] BYREF
  EVENT_DATA_DESCRIPTOR *v38; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v39; // [rsp+B8h] [rbp-50h]
  __int128 v40; // [rsp+C0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-38h]
  WCHAR sourceString[8]; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v43; // [rsp+100h] [rbp-8h]
  HSTRING pData[8]; // [rsp+118h] [rbp+10h] BYREF
  HSTRING v45[4]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v36[4] = -2LL;
  v4 = a3;
  v36[5] = a2;
  LOBYTE(a3) = a4;
  Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(xmmword_180344FC0, v37, a3);
  if ( !v38 )
    goto LABEL_28;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v40);
  v7 = (EVENT_DATA_DESCRIPTOR *)v37;
  if ( v39 >= 8 )
    v7 = (EVENT_DATA_DESCRIPTOR *)v37[0];
  pData_8[0] = v7;
  pData_8[1] = v38;
  v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v40, (__int64)L"service::");
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v8, (__int64)pData_8, v9, v10);
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"::");
  *(_OWORD *)pData_8 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_msaTicketPolicy;
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)pData_8, v13, v14);
  *(_OWORD *)sourceString = v40;
  v43 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v40) = 0;
  winrt::param::hstring::hstring(v45, sourceString);
  winrt::param::hstring::hstring(pData, (__int64)&Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuidStr);
  LODWORD(pData_8[0]) = 0;
  v36[0] = a1 + 8;
  v36[1] = v45;
  v36[2] = pData;
  v36[3] = pData_8;
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::call<_lambda_ca475a797f01da32d2f93fb1440880e9_ &>(
    v15,
    (__int64)&v35,
    v36);
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)&v35;
  pData_8[1] = v4;
  std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult____cdecl_void____lambda_57354e941bb07b055c3b7ce358df4599__void_(
    (__int64)pData,
    pData_8);
  Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult>(
    (__int64)&v31,
    (__int64)pData,
    v16,
    1u);
  std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
    (__int64)pData,
    v17);
  LODWORD(pData_8[0]) = 0;
  v18 = (*(__int64 (__fastcall **)(__int64, EVENT_DATA_DESCRIPTOR **))(*(_QWORD *)v31 + 56LL))(v31, pData_8);
  if ( v18 < 0 )
LABEL_32:
    winrt::throw_hresult(v18);
  if ( LODWORD(pData_8[0]) )
  {
    if ( LODWORD(pData_8[0]) == 1 )
    {
LABEL_36:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        59LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
        (const char *)0x4C7);
LABEL_37:
      winrt::throw_hresult(v19);
    }
    if ( LODWORD(pData_8[0]) == 3 )
    {
      winrt::impl::consume_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable>,winrt::Windows::Foundation::IInspectable>::GetResults(
        &v31,
        pData_8);
      if ( pData_8[0] )
        goto LABEL_35;
      goto LABEL_27;
    }
    if ( LODWORD(pData_8[0]) != 5 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        81LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
        (const char *)0x228);
LABEL_34:
      v28 = winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebProviderError<winrt::Windows::Security::Authentication::Web::Core::IWebProviderError>::ErrorCode((__int64 *)pData_8);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        78LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
        (const char *)v28);
LABEL_35:
      v29 = winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebProviderError<winrt::Windows::Security::Authentication::Web::Core::IWebProviderError>::ErrorCode((__int64 *)pData_8);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        68LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
        (const char *)v29);
      goto LABEL_36;
    }
    winrt::impl::consume_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable>,winrt::Windows::Foundation::IInspectable>::GetResults(
      &v31,
      pData_8);
    if ( pData_8[0] )
      goto LABEL_34;
LABEL_26:
    v23 = (const char *)(unsigned int)wil::verify_hresult<long>(0x228u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      75LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      v23);
LABEL_27:
    v24 = (const char *)(unsigned int)wil::verify_hresult<long>(0x8086000C);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      v24);
LABEL_28:
    if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100uLL) )
        TlgWrite(v25, &unk_1802BC6B1, v26, v27, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      36LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)0xD);
    goto LABEL_32;
  }
  winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
    &v31,
    &v32);
  LODWORD(pData_8[0]) = 0;
  v19 = (*(__int64 (__fastcall **)(__int64, EVENT_DATA_DESCRIPTOR **))(*(_QWORD *)v32 + 56LL))(v32, pData_8);
  if ( v19 < 0 )
    goto LABEL_37;
  if ( LODWORD(pData_8[0]) != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      88LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      v20);
    __debugbreak();
  }
  winrt::impl::consume_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse>,winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse>::GetAt(
    &v32,
    &v34);
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
    &v34,
    &string);
  if ( !WINRT_WindowsGetStringLen(string) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      97LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)0x13B);
    goto LABEL_26;
  }
  v21 = *(__m128i *)winrt::hstring::operator std::wstring_view(&string, (PCWSTR *)pData_8);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, (const void *)v21.m128i_i64[0], _mm_srli_si128(v21, 8).m128i_u64[0]);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&string);
  if ( v34 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v34);
  if ( v32 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v32);
  if ( v31 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v31);
  if ( v35 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v35);
  std::wstring::_Tidy_deallocate((__int64)sourceString);
  std::wstring::_Tidy_deallocate((__int64)&v40);
  std::wstring::_Tidy_deallocate((__int64)v37);
  return a2;
}
