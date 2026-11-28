/*
 * XREFs of ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x1800393CC
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180038EBC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800398A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
        void *a1,
        void *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        bool a5,
        LPCWSTR pwsz,
        bool a7,
        bool a8)
{
  const WCHAR *v8; // rbx
  __int64 v9; // r11
  __int64 v10; // r10
  void *v11; // r8
  int wMonth; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  int wSecond; // [rsp+50h] [rbp-B0h]
  int wMilliseconds; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v23; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v24; // [rsp+78h] [rbp-88h] BYREF
  BOOL fPending; // [rsp+80h] [rbp-80h] BYREF
  LPVOID Context; // [rsp+88h] [rbp-78h] BYREF
  void *v27; // [rsp+90h] [rbp-70h] BYREF
  void *v28; // [rsp+98h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-50h]
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR OutputString[1024]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v33; // [rsp+8D0h] [rbp+7D0h] BYREF
  unsigned __int64 v34; // [rsp+8D8h] [rbp+7D8h] BYREF
  unsigned __int16 *UserData; // [rsp+8E0h] [rbp+7E0h] BYREF
  int v36; // [rsp+8E8h] [rbp+7E8h]
  int v37; // [rsp+8ECh] [rbp+7ECh]
  void *v38; // [rsp+8F0h] [rbp+7F0h]
  int v39; // [rsp+8F8h] [rbp+7F8h]
  int v40; // [rsp+8FCh] [rbp+7FCh]
  void **v41; // [rsp+900h] [rbp+800h]
  __int64 v42; // [rsp+908h] [rbp+808h]
  void **v43; // [rsp+910h] [rbp+810h]
  __int64 v44; // [rsp+918h] [rbp+818h]
  unsigned __int8 *v45; // [rsp+920h] [rbp+820h]
  __int64 v46; // [rsp+928h] [rbp+828h]
  unsigned __int8 *v47; // [rsp+930h] [rbp+830h]
  __int64 v48; // [rsp+938h] [rbp+838h]
  bool *v49; // [rsp+940h] [rbp+840h]
  __int64 v50; // [rsp+948h] [rbp+848h]
  _BYTE v51[16]; // [rsp+950h] [rbp+850h] BYREF
  bool *v52; // [rsp+960h] [rbp+860h]
  __int64 v53; // [rsp+968h] [rbp+868h]
  bool *v54; // [rsp+970h] [rbp+870h]
  __int64 v55; // [rsp+978h] [rbp+878h]

  v30 = -2LL;
  v27 = a1;
  v28 = a2;
  v23 = a3;
  v24 = a4;
  v8 = pwsz;
  v33 = (unsigned __int16 *)OutputString;
  v34 = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v34,
    &v33,
    &v34,
    0,
    (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond,
    wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S: ", "BroadcastDVRComponent_EvaluateIfViewIsGame");
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v27);
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", v28);
  LODWORD(v14) = v23;
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S=%d ", "fIsGame", v14);
  LODWORD(v15) = v24;
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v15);
  LODWORD(v16) = a5;
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S=%d ", "fIsModern", v16);
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S=\"%s\" ", "pwszAppId", v8);
  LODWORD(v17) = a7;
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v17);
  LODWORD(v18) = a8;
  StringCchPrintfExW(v33, v34, &v33, &v34, 0, (wchar_t *)L"%S=%d ", "fIsCentennial", v18);
  GameDVR_OutputDebug::OutputString(OutputString);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v11);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    v41 = &v27;
    v42 = 8LL;
    v43 = &v28;
    v44 = 8LL;
    v45 = &v23;
    v46 = 1LL;
    v47 = &v24;
    v48 = 1LL;
    v49 = &a5;
    v50 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v8);
    v52 = &a7;
    v53 = v9;
    v54 = &a8;
    v55 = v9;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180485302 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v10 + 8);
    v36 = *UserData;
    v37 = 2;
    v38 = &unk_18048530D;
    v39 = 143;
    v40 = v9;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
