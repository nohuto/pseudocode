/*
 * XREFs of ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x180031BC4
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x1800312AC (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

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
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r10
  REGHANDLE v12; // rcx
  int wMonth; // [rsp+30h] [rbp-D0h]
  int wDay; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  int wHour; // [rsp+40h] [rbp-C0h]
  int wMinute; // [rsp+48h] [rbp-B8h]
  int wSecond; // [rsp+50h] [rbp-B0h]
  int wMilliseconds; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v24; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v25; // [rsp+78h] [rbp-88h] BYREF
  void *v26; // [rsp+80h] [rbp-80h] BYREF
  void *v27; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+90h] [rbp-70h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR OutputString[1024]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v32; // [rsp+8C0h] [rbp+7C0h] BYREF
  unsigned __int64 v33; // [rsp+8C8h] [rbp+7C8h] BYREF
  unsigned __int16 *UserData; // [rsp+8D0h] [rbp+7D0h] BYREF
  int v35; // [rsp+8D8h] [rbp+7D8h]
  int v36; // [rsp+8DCh] [rbp+7DCh]
  void *v37; // [rsp+8E0h] [rbp+7E0h]
  int v38; // [rsp+8E8h] [rbp+7E8h]
  int v39; // [rsp+8ECh] [rbp+7ECh]
  void **v40; // [rsp+8F0h] [rbp+7F0h]
  __int64 v41; // [rsp+8F8h] [rbp+7F8h]
  void **v42; // [rsp+900h] [rbp+800h]
  __int64 v43; // [rsp+908h] [rbp+808h]
  unsigned __int8 *v44; // [rsp+910h] [rbp+810h]
  __int64 v45; // [rsp+918h] [rbp+818h]
  unsigned __int8 *v46; // [rsp+920h] [rbp+820h]
  __int64 v47; // [rsp+928h] [rbp+828h]
  bool *v48; // [rsp+930h] [rbp+830h]
  __int64 v49; // [rsp+938h] [rbp+838h]
  _BYTE v50[16]; // [rsp+940h] [rbp+840h] BYREF
  bool *v51; // [rsp+950h] [rbp+850h]
  __int64 v52; // [rsp+958h] [rbp+858h]
  bool *v53; // [rsp+960h] [rbp+860h]
  __int64 v54; // [rsp+968h] [rbp+868h]

  v8 = pwsz;
  v26 = a1;
  v32 = (unsigned __int16 *)OutputString;
  v27 = a2;
  v24 = a3;
  v25 = a4;
  v33 = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v33,
    &v32,
    &v33,
    0,
    (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond,
    wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S: ", "BroadcastDVRComponent_EvaluateIfViewIsGame");
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v26);
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", v27);
  LODWORD(v15) = v24;
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S=%d ", "fIsGame", v15);
  LODWORD(v16) = v25;
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v16);
  LODWORD(v17) = a5;
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S=%d ", "fIsModern", v17);
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S=\"%s\" ", "pwszAppId", v8);
  LODWORD(v18) = a7;
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v18);
  LODWORD(v19) = a8;
  StringCchPrintfExW(v32, v33, &v32, &v33, 0, (wchar_t *)L"%S=%d ", "fIsCentennial", v19);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **(_DWORD **)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v9,
                       lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    v41 = 8LL;
    v43 = 8LL;
    v40 = &v26;
    v45 = 1LL;
    v42 = &v27;
    v47 = 1LL;
    v44 = &v24;
    v46 = &v25;
    v48 = &a5;
    v49 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v8);
    v52 = v10;
    v53 = &a8;
    v51 = &a7;
    v54 = v10;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v11 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v35 = *UserData;
    v37 = &unk_1804FA0EC;
    v36 = 2;
    v12 = *(_QWORD *)(v11 + 32);
    v38 = 143;
    v39 = v10;
    v28 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v12, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
