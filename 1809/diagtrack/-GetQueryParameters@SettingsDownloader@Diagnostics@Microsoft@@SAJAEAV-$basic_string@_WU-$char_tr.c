/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1800ED1D4
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK1@Z @ 0x1800BFE38 (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEA.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800ED524 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800EDE98 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?ToUriQueryString@?$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800EF320 (-ToUriQueryString@-$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flig.c)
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
  __m128i v19; // xmm1
  const char *v20; // r9
  char *v21; // [rsp+30h] [rbp-108h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-100h] BYREF
  int v23; // [rsp+3Ch] [rbp-FCh] BYREF
  __int64 v24; // [rsp+40h] [rbp-F8h] BYREF
  LPCWSTR pwsz[2]; // [rsp+48h] [rbp-F0h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-E0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-D8h] BYREF
  char *v28; // [rsp+70h] [rbp-C8h]
  __int64 v29; // [rsp+78h] [rbp-C0h]
  char pData[32]; // [rsp+80h] [rbp-B8h] BYREF
  int *v31; // [rsp+A0h] [rbp-98h]
  __int64 v32; // [rsp+A8h] [rbp-90h]
  char v33[16]; // [rsp+B0h] [rbp-88h] BYREF
  char **v34; // [rsp+C0h] [rbp-78h]
  __int64 v35; // [rsp+C8h] [rbp-70h]
  unsigned int *v36; // [rsp+D0h] [rbp-68h]
  __int64 v37; // [rsp+D8h] [rbp-60h]
  char *v38; // [rsp+E0h] [rbp-58h]
  __int64 v39; // [rsp+E8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v29 = -2LL;
  v28 = Src;
  *(_QWORD *)&v27 = a3;
  if ( a2[2] )
  {
    std::wstring::operator=(Src, a2);
    return 0LL;
  }
  else
  {
    v21 = (char *)0x8007049080070490LL;
    pwsz[0] = 0LL;
    v22 = 0;
    try
    {
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                           (wchar_t **)pwsz,
                                           (int *)&v21,
                                           &v22,
                                           (int *)&v21 + 1);
      v23 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          497LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
      if ( SHIDWORD(v21) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          498LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)HIDWORD(v21));
      v11 = (int)v21;
      if ( (int)v21 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          499LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v21);
        v11 = (int)v21;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v31 = &v23;
        v32 = v12;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, pwsz[0]);
        v34 = &v21;
        v35 = v13;
        v36 = &v22;
        v37 = v13;
        v38 = (char *)&v21 + 4;
        v39 = v13;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B0FB4, v14, v15, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        v11 = (int)v21;
      }
      if ( SHIDWORD(v21) >= 0 )
        *a4 = v22;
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
        &v26);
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
        *((_QWORD *)Src + 2) = 0LL;
        v18 = Src;
        if ( *((_QWORD *)Src + 3) >= 8uLL )
          v18 = *(char **)Src;
        *(_WORD *)v18 = 0;
      }
      v19 = *(__m128i *)winrt::hstring::operator std::wstring_view(&v26, pwsz);
      std::wstring::append((void **)Src, (const void *)v19.m128i_i64[0], _mm_srli_si128(v19, 8).m128i_u64[0]);
      std::wstring::operator=((char *)a2, (unsigned __int64 *)Src);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
      if ( v24 )
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v24);
      result = 0LL;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x226,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        v20);
      v27 = *(_OWORD *)v27;
      return Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(v28, &v27);
    }
  }
  return result;
}
