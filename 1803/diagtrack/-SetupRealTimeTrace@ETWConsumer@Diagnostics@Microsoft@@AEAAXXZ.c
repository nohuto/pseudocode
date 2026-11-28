/*
 * XREFs of ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015B51C
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180156378 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801589D0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031DAC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007B194 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x18015CF08 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(Microsoft::Diagnostics::ETWConsumer *this)
{
  size_t *v2; // r8
  int v3; // eax
  int v4; // eax
  TRACEHANDLE v5; // rsi
  signed int LastError; // eax
  int v7; // eax
  int v8; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  unsigned int v11; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD v13[3]; // [rsp+40h] [rbp-C8h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+218h] [rbp+110h] BYREF
  char *v16; // [rsp+238h] [rbp+130h]
  int v17; // [rsp+240h] [rbp+138h]
  int v18; // [rsp+244h] [rbp+13Ch]
  int *v19; // [rsp+248h] [rbp+140h]
  int v20; // [rsp+250h] [rbp+148h]
  int v21; // [rsp+254h] [rbp+14Ch]
  unsigned __int16 v22[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v13[1] = -2LL;
  memset_0(&Logfile, 0, sizeof(Logfile));
  v2 = (size_t *)((char *)this + 32);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v2 = (size_t *)*v2;
  StringCchCopyW(v22, 0x104uLL, v2);
  Logfile.LoggerName = (LPWSTR)v22;
  Logfile.LogFileMode = 268435712;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback;
  Logfile.Context = this;
  v11 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v11);
  if ( !*Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v13, v11)
    || *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v13, v11) == 2 )
  {
    Logfile.LogFileMode |= 0x1000u;
  }
  v3 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v3 )
    std::_Throw_C_error(v3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 592,
    -1LL);
  v4 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = OpenTraceW(&Logfile);
  if ( v5 == -1LL )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    LastError = 0;
  }
  v12 = LastError;
  v7 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v7 )
    std::_Throw_C_error(v7);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 592,
    v5);
  v8 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v8 )
    std::_Throw_C_error(v8);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x90) != 0 && (qword_1802D0108 & 0x90) == qword_1802D0108 )
  {
    v16 = (char *)this + 80;
    v17 = 1;
    v18 = 0;
    v19 = &v12;
    v20 = 4;
    v21 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802363D2, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      433LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
}
