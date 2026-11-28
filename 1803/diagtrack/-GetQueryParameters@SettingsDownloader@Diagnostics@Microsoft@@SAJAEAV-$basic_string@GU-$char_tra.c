/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0QEBGAEAK0@Z @ 0x1800C5064
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x180098978 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18007F448 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800A1FB0 (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_N01QEBG@Z @ 0x1800C5414 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1800C5DE4 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?ToUriQueryString@?$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flighting@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800C72C8 (-ToUriQueryString@-$consume_Windows_Internal_Flighting_IClientAttributes@UIClientAttributes@Flig.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
        char *Src,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        char *a5)
{
  __int64 result; // rax
  int RingInfoFromFlightSettingsBroker; // eax
  int v10; // edx
  __int64 v11; // r10
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  char *v16; // rax
  const void **v17; // rax
  const char *v18; // r9
  unsigned int QueryParametersFallback; // ebx
  int v20; // r8d
  UINT32 cData; // [rsp+20h] [rbp-138h]
  char *v22; // [rsp+30h] [rbp-128h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-120h] BYREF
  int v24; // [rsp+3Ch] [rbp-11Ch] BYREF
  HSTRING string; // [rsp+40h] [rbp-118h] BYREF
  __int64 v26; // [rsp+48h] [rbp-110h] BYREF
  LPCWSTR pwsz[2]; // [rsp+50h] [rbp-108h] BYREF
  int v28[2]; // [rsp+60h] [rbp-F8h]
  __int64 v29; // [rsp+68h] [rbp-F0h]
  _WORD v30[8]; // [rsp+70h] [rbp-E8h] BYREF
  __m128i v31; // [rsp+80h] [rbp-D8h]
  _WORD v32[8]; // [rsp+90h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-B8h]
  char pData[32]; // [rsp+B0h] [rbp-A8h] BYREF
  int *v35; // [rsp+D0h] [rbp-88h]
  __int64 v36; // [rsp+D8h] [rbp-80h]
  char v37[16]; // [rsp+E0h] [rbp-78h] BYREF
  char **v38; // [rsp+F0h] [rbp-68h]
  __int64 v39; // [rsp+F8h] [rbp-60h]
  unsigned int *v40; // [rsp+100h] [rbp-58h]
  __int64 v41; // [rsp+108h] [rbp-50h]
  char *v42; // [rsp+110h] [rbp-48h]
  __int64 v43; // [rsp+118h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v29 = -2LL;
  *(_QWORD *)v28 = Src;
  if ( a2[2] )
  {
    std::wstring::operator=(Src, a2);
    return 0LL;
  }
  else
  {
    try
    {
      v22 = (char *)0x8007049080070490LL;
      pwsz[0] = 0LL;
      v23 = 0;
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                           (unsigned __int16 **)pwsz,
                                           (int *)&v22,
                                           &v23,
                                           (int *)&v22 + 1);
      v24 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          510LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
      if ( SHIDWORD(v22) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          511LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)HIDWORD(v22));
      v10 = (int)v22;
      if ( (int)v22 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          512LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v22);
        v10 = (int)v22;
      }
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      {
        v35 = &v24;
        v36 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v37, pwsz[0]);
        v38 = &v22;
        v39 = v11;
        v40 = &v23;
        v41 = v11;
        v42 = (char *)&v22 + 4;
        v43 = v11;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FB1C, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        v10 = (int)v22;
      }
      if ( SHIDWORD(v22) >= 0 )
        *a4 = v23;
      if ( v10 >= 0 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( pwsz[0][v14] );
        std::wstring::assign(a5, pwsz[0], v14);
      }
      if ( pwsz[0] )
        CoTaskMemFree((LPVOID)pwsz[0]);
      Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(&v26);
      winrt::impl::consume_Windows_Internal_Flighting_IClientAttributes<winrt::Windows::Internal::Flighting::IClientAttributes>::ToUriQueryString(
        &v26,
        &string);
      v15 = *((_QWORD *)Src + 3);
      v16 = Src;
      if ( aOsWindowsAppUt[0] == 63 )
      {
        *((_QWORD *)Src + 2) = 1LL;
        if ( v15 >= 8 )
          v16 = *(char **)Src;
        *(_DWORD *)v16 = 63;
      }
      else
      {
        *((_QWORD *)Src + 2) = 0LL;
        if ( v15 >= 8 )
          v16 = *(char **)Src;
        *(_WORD *)v16 = 0;
      }
      v17 = (const void **)winrt::hstring::operator std::basic_string_view<unsigned short>(&string, pwsz);
      std::wstring::append((const void **)Src, *v17, _mm_srli_si128(*(__m128i *)v17, 8).m128i_u64[0]);
      std::wstring::operator=((char *)a2, (unsigned __int64 *)Src);
      if ( string )
      {
        WindowsDeleteString(string);
        string = 0LL;
      }
      if ( v26 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(&v26);
      result = 0LL;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x233,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        v18);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v32[0] = 0;
      v31 = si128;
      v30[0] = 0;
      QueryParametersFallback = Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(
                                  v28[0],
                                  (int)v32,
                                  v20,
                                  (int)v30,
                                  cData,
                                  L"?os=windows&app=utc");
      std::wstring::_Tidy_deallocate((__int64)v30);
      std::wstring::_Tidy_deallocate((__int64)v32);
      return QueryParametersFallback;
    }
  }
  return result;
}
