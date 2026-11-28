/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1800E9824
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180017BBC (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18008EF4C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK1@Z @ 0x1800B530C (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEA.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E9B68 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800EA4D4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?ToUriQueryString@?$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800EAD10 (-ToUriQueryString@-$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flig.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
        char *Src,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        char *a5)
{
  __int64 result; // rax
  int RingInfoFromFlightSettingsBroker; // eax
  int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // r10
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  unsigned __int64 v16; // r8
  char *v17; // rax
  char *v18; // rax
  const char *v19; // r9
  char *v20; // [rsp+30h] [rbp-108h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-100h] BYREF
  int v22; // [rsp+3Ch] [rbp-FCh] BYREF
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-E8h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-E0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-D8h] BYREF
  char *v27; // [rsp+70h] [rbp-C8h]
  __int64 v28; // [rsp+78h] [rbp-C0h]
  char pData[32]; // [rsp+80h] [rbp-B8h] BYREF
  int *v30; // [rsp+A0h] [rbp-98h]
  __int64 v31; // [rsp+A8h] [rbp-90h]
  char v32[16]; // [rsp+B0h] [rbp-88h] BYREF
  char **v33; // [rsp+C0h] [rbp-78h]
  __int64 v34; // [rsp+C8h] [rbp-70h]
  unsigned int *v35; // [rsp+D0h] [rbp-68h]
  __int64 v36; // [rsp+D8h] [rbp-60h]
  char *v37; // [rsp+E0h] [rbp-58h]
  __int64 v38; // [rsp+E8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v28 = -2LL;
  v27 = Src;
  *(_QWORD *)&v26 = a3;
  if ( a2[2] )
  {
    std::wstring::operator=(Src, a2);
    return 0LL;
  }
  else
  {
    v20 = (char *)0x8007049080070490LL;
    pwsz[0] = 0LL;
    v21 = 0;
    try
    {
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                           (wchar_t **)pwsz,
                                           (int *)&v20,
                                           &v21,
                                           (int *)&v20 + 1);
      v22 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          520LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
      if ( SHIDWORD(v20) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          521LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)HIDWORD(v20));
      v11 = (int)v20;
      if ( (int)v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          522LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v20);
        v11 = (int)v20;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v30 = &v22;
        v31 = v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, pwsz[0]);
        v33 = &v20;
        v34 = v13;
        v35 = &v21;
        v36 = v13;
        v37 = (char *)&v20 + 4;
        v38 = v13;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF6BF, v14, v15, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        v11 = (int)v20;
      }
      if ( SHIDWORD(v20) >= 0 )
        *a4 = v21;
      if ( v11 >= 0 )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( pwsz[0][v16] );
        std::wstring::assign(a5, pwsz[0], v16);
      }
      if ( pwsz[0] )
        CoTaskMemFree((LPVOID)pwsz[0]);
      Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(&v24);
      winrt::impl::consume_Windows_Internal_Flighting_IClientAttributes<winrt::Windows::Internal::Flighting::IClientAttributes>::ToUriQueryString(
        &v24,
        &v25);
      if ( *(_QWORD *)(a3 + 8) && **(_WORD **)a3 == 63 )
      {
        *((_QWORD *)Src + 2) = 1LL;
        v17 = Src;
        if ( *((_QWORD *)Src + 3) >= 8uLL )
          v17 = *(char **)Src;
        *(_DWORD *)v17 = 63;
      }
      else
      {
        v18 = Src;
        if ( *((_QWORD *)Src + 3) >= 8uLL )
          v18 = *(char **)Src;
        *((_QWORD *)Src + 2) = 0LL;
        *(_WORD *)v18 = 0;
      }
      winrt::hstring::operator std::wstring_view(&v25, pwsz);
      std::wstring::append((void **)Src, pwsz[0], (unsigned __int64)pwsz[1]);
      std::wstring::operator=((char *)a2, (unsigned __int64 *)Src);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
      if ( v24 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v24);
      result = 0LL;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x23D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        v19);
      v26 = *(_OWORD *)v26;
      return Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(v27, &v26);
    }
  }
  return result;
}
