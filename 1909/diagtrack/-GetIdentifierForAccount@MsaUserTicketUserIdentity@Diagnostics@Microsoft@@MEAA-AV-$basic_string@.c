/*
 * XREFs of ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180249980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     WINRT_WindowsGetStringLen @ 0x180012991 (WINRT_WindowsGetStringLen.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@QEAA@XZ @ 0x180015AC4 (--1-$function@$$A6A-AU-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Wind.c)
 *     std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult____cdecl(void)_::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult____cdecl(void)___lambda_57354e941bb07b055c3b7ce358df4599__void_ @ 0x18002B5E8 (std--function_winrt--Windows--Foundation--IAsyncOperation_winrt--Windows--Security-_ea_18002B5E8.c)
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x18002B610 (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18003A7C4 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059DD8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x18008FA6C (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?GetResults@?$consume_IAsyncOperation@U?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@UIInspectable@234@@impl@winrt@@QEBA?AUIInspectable@Foundation@Windows@3@XZ @ 0x180090500 (-GetResults@-$consume_IAsyncOperation@U-$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8370 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800C8760 (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 *     ??$?0Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180179D30 (--$-0Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBU.c)
 *     ??$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?AUWebTokenRequest@Core@Web@Authentication@Security@Windows@2@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@Z @ 0x1802494A0 (--$call@AEAV_lambda_ca475a797f01da32d2f93fb1440880e9_@@@-$factory_cache_entry@UWebTokenRequest@C.c)
 *     ?ErrorCode@?$consume_Windows_Security_Authentication_Web_Core_IWebProviderError@UIWebProviderError@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBAIXZ @ 0x1802498BC (-ErrorCode@-$consume_Windows_Security_Authentication_Web_Core_IWebProviderError@UIWebProviderErr.c)
 *     ?GetAt@?$consume_IVectorView@U?$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWebTokenResponse@Core@Web@Authentication@Security@45@@impl@winrt@@QEBA?AUWebTokenResponse@Core@Web@Authentication@Security@Windows@3@I@Z @ 0x1802498F8 (-GetAt@-$consume_IVectorView@U-$IVectorView@UWebTokenResponse@Core@Web@Authentication@Security@W.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x180249EAC (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // rdi
  _QWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rcx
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
  const char *v22; // r9
  const struct _TlgProvider_t *v23; // rcx
  const GUID *v24; // r8
  const GUID *v25; // r9
  unsigned int v26; // eax
  unsigned int v27; // eax
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v34[5]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v35[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v37; // [rsp+A8h] [rbp-58h]
  __int128 v38; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  WCHAR sourceString[8]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v41; // [rsp+F0h] [rbp-10h]
  HSTRING pData[8]; // [rsp+100h] [rbp+0h] BYREF
  HSTRING v43[4]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v34[4] = -2LL;
  v4 = a3;
  v31 = a2;
  LOBYTE(a3) = a4;
  Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(xmmword_1803863C0, v35, a3);
  if ( !v36 )
    goto LABEL_28;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v38);
  v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&v38, (__int64)L"service::");
  v10 = v35;
  if ( v37 >= 8 )
    v10 = (_QWORD *)v35[0];
  *(_QWORD *)&v28 = v10;
  *((_QWORD *)&v28 + 1) = v36;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v7, (__int64)&v28, v8, v9);
  v12 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"::");
  v28 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_msaTicketPolicy;
  Microsoft::Diagnostics::WideStringStream::AppendString(v12, (__int64)&v28, v13, v14);
  *(_OWORD *)sourceString = v38;
  v41 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v38) = 0;
  winrt::param::hstring::hstring(v43, sourceString);
  winrt::param::hstring::hstring(pData, (__int64)&Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuidStr);
  LODWORD(v28) = 0;
  v34[0] = a1 + 8;
  v34[1] = v43;
  v34[2] = pData;
  v34[3] = &v28;
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest,winrt::Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory>::call<_lambda_ca475a797f01da32d2f93fb1440880e9_ &>(
    v15,
    (__int64)&v31,
    v34);
  *(_QWORD *)&v28 = &v31;
  *((_QWORD *)&v28 + 1) = v4;
  std::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult____cdecl_void__::function_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult____cdecl_void____lambda_57354e941bb07b055c3b7ce358df4599__void_(
    (__int64)pData,
    &v28);
  Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Security::Authentication::Web::Core::WebTokenRequestResult>(
    (__int64)&v29,
    (__int64)pData,
    v16,
    1u);
  std::function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>::~function<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable> (void)>(
    (__int64)pData,
    v17);
  LODWORD(v28) = 0;
  v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v29 + 56LL))(v29, &v28);
  if ( v18 < 0 )
LABEL_32:
    winrt::throw_hresult(v18);
  if ( (_DWORD)v28 )
  {
    if ( (_DWORD)v28 == 1 )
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
    if ( (_DWORD)v28 == 3 )
    {
      winrt::impl::consume_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable>,winrt::Windows::Foundation::IInspectable>::GetResults(
        &v29,
        &v28);
      if ( (_QWORD)v28 )
        goto LABEL_35;
      goto LABEL_27;
    }
    if ( (_DWORD)v28 != 5 )
    {
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        81LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
        (const char *)0x228);
LABEL_34:
      v26 = winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebProviderError<winrt::Windows::Security::Authentication::Web::Core::IWebProviderError>::ErrorCode((__int64 *)&v28);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        78LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
        (const char *)v26);
LABEL_35:
      v27 = winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebProviderError<winrt::Windows::Security::Authentication::Web::Core::IWebProviderError>::ErrorCode((__int64 *)&v28);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        68LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
        (const char *)v27);
      goto LABEL_36;
    }
    winrt::impl::consume_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IInspectable>,winrt::Windows::Foundation::IInspectable>::GetResults(
      &v29,
      &v28);
    if ( (_QWORD)v28 )
      goto LABEL_34;
LABEL_26:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      75LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)0x228);
LABEL_27:
    v22 = (const char *)(unsigned int)wil::verify_hresult<long>(0x8086000C);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      v22);
LABEL_28:
    if ( hProvider > 3u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100uLL) )
        TlgWrite(v23, &unk_1802EB76D, v24, v25, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      36LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      (const char *)0xD);
    goto LABEL_32;
  }
  winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
    &v29,
    &v30);
  LODWORD(v28) = 0;
  v19 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v30 + 56LL))(v30, &v28);
  if ( v19 < 0 )
    goto LABEL_37;
  if ( (_DWORD)v28 != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      88LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserticketuseridentity.cpp",
      v20);
    __debugbreak();
  }
  winrt::impl::consume_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse>,winrt::Windows::Security::Authentication::Web::Core::WebTokenResponse>::GetAt(
    &v30,
    &v33);
  winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
    &v33,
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
  std::wstring::wstring(a2, (__int64)&string);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&string);
  if ( v33 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v33);
  if ( v30 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v30);
  if ( v29 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v29);
  if ( v31 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v31);
  std::wstring::_Tidy_deallocate((__int64)sourceString);
  std::wstring::_Tidy_deallocate((__int64)&v38);
  std::wstring::_Tidy_deallocate((__int64)v35);
  return a2;
}
