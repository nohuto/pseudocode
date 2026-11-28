/*
 * XREFs of ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x1800317C8
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030100 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
        void *a1,
        void *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        bool a5,
        LPCWSTR pwsz)
{
  const WCHAR *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r10
  REGHANDLE v9; // rcx
  int v10; // r11d
  int wMonth; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  int wSecond; // [rsp+50h] [rbp-B0h]
  int wMilliseconds; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v20; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v21; // [rsp+78h] [rbp-88h] BYREF
  void *v22; // [rsp+80h] [rbp-80h] BYREF
  void *v23; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v24; // [rsp+90h] [rbp-70h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR OutputString[1024]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v28; // [rsp+8C0h] [rbp+7C0h] BYREF
  unsigned __int64 v29; // [rsp+8C8h] [rbp+7C8h] BYREF
  unsigned __int16 *UserData; // [rsp+8D0h] [rbp+7D0h] BYREF
  int v31; // [rsp+8D8h] [rbp+7D8h]
  int v32; // [rsp+8DCh] [rbp+7DCh]
  void *v33; // [rsp+8E0h] [rbp+7E0h]
  int v34; // [rsp+8E8h] [rbp+7E8h]
  int v35; // [rsp+8ECh] [rbp+7ECh]
  void **v36; // [rsp+8F0h] [rbp+7F0h]
  __int64 v37; // [rsp+8F8h] [rbp+7F8h]
  void **v38; // [rsp+900h] [rbp+800h]
  __int64 v39; // [rsp+908h] [rbp+808h]
  unsigned __int8 *v40; // [rsp+910h] [rbp+810h]
  __int64 v41; // [rsp+918h] [rbp+818h]
  unsigned __int8 *v42; // [rsp+920h] [rbp+820h]
  __int64 v43; // [rsp+928h] [rbp+828h]
  bool *v44; // [rsp+930h] [rbp+830h]
  __int64 v45; // [rsp+938h] [rbp+838h]
  _BYTE v46[16]; // [rsp+940h] [rbp+840h] BYREF

  v6 = pwsz;
  v22 = a1;
  v28 = (unsigned __int16 *)OutputString;
  v23 = a2;
  v20 = a3;
  v21 = a4;
  v29 = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v29,
    &v28,
    &v29,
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
    v28,
    v29,
    &v28,
    &v29,
    0,
    (wchar_t *)L"%S: ",
    "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v22);
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", v23);
  LODWORD(v13) = v20;
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=%d ", "fIsGame", v13);
  LODWORD(v14) = v21;
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v14);
  LODWORD(v15) = a5;
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v15);
  StringCchPrintfExW(v28, v29, &v28, &v29, 0, (wchar_t *)L"%S=\"%s\" ", "presenceId", v6);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **(_DWORD **)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v7,
                       lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    v36 = &v22;
    v37 = 8LL;
    v38 = &v23;
    v39 = 8LL;
    v41 = 1LL;
    v40 = &v20;
    v42 = &v21;
    v44 = &a5;
    v43 = 1LL;
    v45 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v6);
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v31 = *UserData;
    v33 = &unk_1804FA30F;
    v32 = 2;
    v9 = *(_QWORD *)(v8 + 32);
    v34 = 127;
    v35 = v10;
    v24 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v9, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
