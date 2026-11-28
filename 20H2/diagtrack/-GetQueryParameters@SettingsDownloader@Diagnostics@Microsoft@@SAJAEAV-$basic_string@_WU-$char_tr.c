/*
 * XREFs of ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x180124A54
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180197B38 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@_W@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@_W@@333@Z @ 0x180007F14 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@_W@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002D560 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180037AC0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEAK1@Z @ 0x1801246FC (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEA_WAEAJPEA.c)
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180124848 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18012550C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180125DB0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180125FAC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x180157259 (WINRT_WindowsGetStringRawBuffer.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D30A0 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters(
        char *Src,
        char *a2,
        __int64 a3,
        UINT32 *a4,
        void **a5)
{
  __int64 result; // rax
  int RingInfoFromFlightSettingsBroker; // eax
  int v11; // r15d
  int v12; // esi
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // eax
  HSTRING v18; // rcx
  char *v19; // rax
  char *v20; // rax
  WCHAR *StringRawBuffer; // rax
  const char *v22; // r9
  char *v23; // [rsp+50h] [rbp-68h] BYREF
  int v24; // [rsp+58h] [rbp-60h] BYREF
  int v25; // [rsp+5Ch] [rbp-5Ch] BYREF
  LPVOID pv; // [rsp+60h] [rbp-58h] BYREF
  __int64 v27; // [rsp+68h] [rbp-50h] BYREF
  _OWORD v28[4]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  UINT32 length; // [rsp+C8h] [rbp+10h] BYREF
  _OWORD *v32; // [rsp+D0h] [rbp+18h]

  v32 = (_OWORD *)a3;
  if ( *((_QWORD *)a2 + 2) )
  {
    std::wstring::operator=(Src, a2);
    return 0LL;
  }
  else
  {
    v23 = (char *)0x8007049080070490LL;
    pv = 0LL;
    length = 0;
    try
    {
      RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                           (wchar_t **)&pv,
                                           (int *)&v23 + 1,
                                           &length,
                                           (int *)&v23);
      v11 = RingInfoFromFlightSettingsBroker;
      if ( RingInfoFromFlightSettingsBroker < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x21F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
      v12 = (int)v23;
      if ( (int)v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x220,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)(unsigned int)v23);
      v13 = HIDWORD(v23);
      if ( SHIDWORD(v23) < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x221,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
          (const char *)HIDWORD(v23));
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        v23 = (char *)__PAIR64__(v12, length);
        v24 = v13;
        *(_QWORD *)&v28[0] = pv;
        v25 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v14,
          byte_180329485,
          v15,
          v16,
          (__int64)&v25,
          (const wchar_t **)v28,
          (__int64)&v24,
          (__int64)&v23,
          (__int64)&v23 + 4);
      }
      if ( v12 >= 0 )
        *a4 = length;
      if ( v13 >= 0 )
        std::wstring::assign(a5, pv);
      if ( pv )
        CoTaskMemFree(pv);
      Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap((__int64)&v27);
      pv = 0LL;
      v17 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v27 + 56LL))(v27, &pv);
      winrt::check_hresult(v17);
      v18 = (HSTRING)pv;
      *(_QWORD *)&v28[0] = pv;
      if ( *(_QWORD *)(a3 + 8) && **(_WORD **)a3 == 63 )
      {
        *((_QWORD *)Src + 2) = 1LL;
        v19 = Src;
        if ( *((_QWORD *)Src + 3) >= 8uLL )
          v19 = *(char **)Src;
        *(_DWORD *)v19 = 63;
      }
      else
      {
        v20 = Src;
        if ( *((_QWORD *)Src + 3) >= 8uLL )
          v20 = *(char **)Src;
        *((_QWORD *)Src + 2) = 0LL;
        *(_WORD *)v20 = 0;
      }
      StringRawBuffer = (WCHAR *)WINRT_WindowsGetStringRawBuffer(v18, &length);
      std::wstring::append((char **)Src, StringRawBuffer, length);
      std::wstring::operator=(a2, Src);
      winrt::handle_type<winrt::impl::hstring_traits>::close(v28);
      if ( v27 )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v27);
      result = 0LL;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x254,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        v22);
      v28[0] = *v32;
      return Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(Src, v28);
    }
  }
  return result;
}
