/*
 * XREFs of ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18003ECF4
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18003E2F4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18003F540 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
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
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR OutputString[1024]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v31; // [rsp+8B0h] [rbp+7B0h] BYREF
  unsigned __int64 v32; // [rsp+8B8h] [rbp+7B8h] BYREF
  unsigned __int16 *UserData; // [rsp+8C0h] [rbp+7C0h] BYREF
  int v34; // [rsp+8C8h] [rbp+7C8h]
  int v35; // [rsp+8CCh] [rbp+7CCh]
  void *v36; // [rsp+8D0h] [rbp+7D0h]
  int v37; // [rsp+8D8h] [rbp+7D8h]
  int v38; // [rsp+8DCh] [rbp+7DCh]
  void **v39; // [rsp+8E0h] [rbp+7E0h]
  __int64 v40; // [rsp+8E8h] [rbp+7E8h]
  void **v41; // [rsp+8F0h] [rbp+7F0h]
  __int64 v42; // [rsp+8F8h] [rbp+7F8h]
  unsigned __int8 *v43; // [rsp+900h] [rbp+800h]
  __int64 v44; // [rsp+908h] [rbp+808h]
  unsigned __int8 *v45; // [rsp+910h] [rbp+810h]
  __int64 v46; // [rsp+918h] [rbp+818h]
  bool *v47; // [rsp+920h] [rbp+820h]
  __int64 v48; // [rsp+928h] [rbp+828h]
  _BYTE v49[16]; // [rsp+930h] [rbp+830h] BYREF
  bool *v50; // [rsp+940h] [rbp+840h]
  __int64 v51; // [rsp+948h] [rbp+848h]
  bool *v52; // [rsp+950h] [rbp+850h]
  __int64 v53; // [rsp+958h] [rbp+858h]

  v8 = pwsz;
  v26 = a1;
  v31 = (unsigned __int16 *)OutputString;
  v27 = a2;
  v24 = a3;
  v25 = a4;
  v32 = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v32,
    &v31,
    &v32,
    0,
    (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond,
    wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S: ", "BroadcastDVRComponent_EvaluateIfViewIsGame");
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v26);
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", v27);
  LODWORD(v15) = v24;
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S=%d ", "fIsGame", v15);
  LODWORD(v16) = v25;
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v16);
  LODWORD(v17) = a5;
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S=%d ", "fIsModern", v17);
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S=\"%s\" ", "pwszAppId", v8);
  LODWORD(v18) = a7;
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v18);
  LODWORD(v19) = a8;
  StringCchPrintfExW(v31, v32, &v31, &v32, 0, (wchar_t *)L"%S=%d ", "fIsCentennial", v19);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **(_DWORD **)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v9,
                       lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    v40 = 8LL;
    v42 = 8LL;
    v39 = &v26;
    v44 = 1LL;
    v41 = &v27;
    v46 = 1LL;
    v43 = &v24;
    v45 = &v25;
    v47 = &a5;
    v48 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v8);
    v51 = v10;
    v52 = &a8;
    v50 = &a7;
    v53 = v10;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v11 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804DC341 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v12 = *(_QWORD *)(v11 + 32);
    EventDescriptor.Keyword = 0LL;
    v34 = *UserData;
    v36 = &unk_1804DC34C;
    v35 = 2;
    v37 = 143;
    v38 = v10;
    EventWriteTransfer(v12, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
