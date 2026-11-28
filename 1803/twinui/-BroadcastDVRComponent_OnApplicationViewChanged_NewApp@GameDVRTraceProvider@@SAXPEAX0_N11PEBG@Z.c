/*
 * XREFs of ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x180038FB4
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180038EBC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800398A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
        void *a1,
        void *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        bool a5,
        LPCWSTR pwsz)
{
  const WCHAR *v6; // rbx
  __int64 v7; // r10
  int v8; // r11d
  void *v9; // r8
  int wMonth; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  int wSecond; // [rsp+50h] [rbp-B0h]
  int wMilliseconds; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v19; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v20; // [rsp+78h] [rbp-88h] BYREF
  BOOL fPending; // [rsp+80h] [rbp-80h] BYREF
  LPVOID Context; // [rsp+88h] [rbp-78h] BYREF
  void *v23; // [rsp+90h] [rbp-70h] BYREF
  void *v24; // [rsp+98h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-50h]
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR OutputString[1024]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v29; // [rsp+8D0h] [rbp+7D0h] BYREF
  unsigned __int64 v30; // [rsp+8D8h] [rbp+7D8h] BYREF
  unsigned __int16 *UserData; // [rsp+8E0h] [rbp+7E0h] BYREF
  int v32; // [rsp+8E8h] [rbp+7E8h]
  int v33; // [rsp+8ECh] [rbp+7ECh]
  void *v34; // [rsp+8F0h] [rbp+7F0h]
  int v35; // [rsp+8F8h] [rbp+7F8h]
  int v36; // [rsp+8FCh] [rbp+7FCh]
  void **v37; // [rsp+900h] [rbp+800h]
  __int64 v38; // [rsp+908h] [rbp+808h]
  void **v39; // [rsp+910h] [rbp+810h]
  __int64 v40; // [rsp+918h] [rbp+818h]
  unsigned __int8 *v41; // [rsp+920h] [rbp+820h]
  __int64 v42; // [rsp+928h] [rbp+828h]
  unsigned __int8 *v43; // [rsp+930h] [rbp+830h]
  __int64 v44; // [rsp+938h] [rbp+838h]
  bool *v45; // [rsp+940h] [rbp+840h]
  __int64 v46; // [rsp+948h] [rbp+848h]
  _BYTE v47[16]; // [rsp+950h] [rbp+850h] BYREF

  v26 = -2LL;
  v23 = a1;
  v24 = a2;
  v19 = a3;
  v20 = a4;
  v6 = pwsz;
  v29 = (unsigned __int16 *)OutputString;
  v30 = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v30,
    &v29,
    &v30,
    0,
    (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond,
    wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(
    v29,
    v30,
    &v29,
    &v30,
    0,
    (wchar_t *)L"%S: ",
    "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
  StringCchPrintfExW(v29, v30, &v29, &v30, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v23);
  StringCchPrintfExW(v29, v30, &v29, &v30, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", v24);
  LODWORD(v12) = v19;
  StringCchPrintfExW(v29, v30, &v29, &v30, 0, (wchar_t *)L"%S=%d ", "fIsGame", v12);
  LODWORD(v13) = v20;
  StringCchPrintfExW(v29, v30, &v29, &v30, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v13);
  LODWORD(v14) = a5;
  StringCchPrintfExW(v29, v30, &v29, &v30, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v14);
  StringCchPrintfExW(v29, v30, &v29, &v30, 0, (wchar_t *)L"%S=\"%s\" ", "presenceId", v6);
  GameDVR_OutputDebug::OutputString(OutputString);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v9);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    v37 = &v23;
    v38 = 8LL;
    v39 = &v24;
    v40 = 8LL;
    v41 = &v19;
    v42 = 1LL;
    v43 = &v20;
    v44 = 1LL;
    v45 = &a5;
    v46 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v6);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180485525 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v7 + 8);
    v32 = *UserData;
    v33 = 2;
    v34 = &unk_180485530;
    v35 = 127;
    v36 = v8;
    EventWriteTransfer(*(_QWORD *)(v7 + 32), &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
