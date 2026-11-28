/*
 * XREFs of ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BAD14
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5C60 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B7DE4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18003E8B8 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18008AA08 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801BC0B4 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(Microsoft::Diagnostics::ETWConsumer *this)
{
  wchar_t *v2; // r8
  int v3; // eax
  int v4; // eax
  TRACEHANDLE v5; // rsi
  signed int LastError; // eax
  int v7; // eax
  int v8; // eax
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *cData; // r9
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v16; // [rsp+68h] [rbp-A0h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+78h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+238h] [rbp+130h] BYREF
  char *v19; // [rsp+258h] [rbp+150h]
  int v20; // [rsp+260h] [rbp+158h]
  int v21; // [rsp+264h] [rbp+15Ch]
  int *v22; // [rsp+268h] [rbp+160h]
  int v23; // [rsp+270h] [rbp+168h]
  int v24; // [rsp+274h] [rbp+16Ch]
  wchar_t v25[264]; // [rsp+278h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B0h] [rbp+3A8h]

  v14[1] = -2LL;
  memset_0(&Logfile, 0, sizeof(Logfile));
  v2 = (wchar_t *)((char *)this + 32);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v2 = *(wchar_t **)v2;
  StringCchCopyW(v25, 0x104uLL, v2);
  Logfile.LoggerName = (LPWSTR)v25;
  Logfile.LogFileMode = 268435712;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback;
  Logfile.Context = this;
  v13 = 0;
  v15 = *(_OWORD *)&off_1802971F0;
  v16 = *(_OWORD *)&off_180297200;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v16, (const void **)&v15, &v13);
  if ( !*Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v14, v13)
    || *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v14, v13) == 2 )
  {
    Logfile.LogFileMode |= 0x1000u;
  }
  v3 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
  if ( v3 )
    std::_Throw_C_error(v3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 808,
    -1LL);
  v4 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = OpenTraceW(&Logfile);
  if ( v5 == -1LL )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = LastError;
  }
  else
  {
    v12 = 0;
  }
  v7 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
  if ( v7 )
    std::_Throw_C_error(v7);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 808,
    v5);
  v8 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 728));
  if ( v8 )
    std::_Throw_C_error(v8);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
  {
    v19 = (char *)this + 80;
    v20 = 1;
    v21 = 0;
    v22 = &v12;
    v23 = (int)cData;
    v24 = 0;
    TlgWrite(v9, &unk_1802E7963, v10, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      427LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
}
