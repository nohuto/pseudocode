/*
 * XREFs of ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18003E8F4
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003D160 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18003F540 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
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
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR OutputString[1024]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v27; // [rsp+8B0h] [rbp+7B0h] BYREF
  unsigned __int64 v28; // [rsp+8B8h] [rbp+7B8h] BYREF
  unsigned __int16 *UserData; // [rsp+8C0h] [rbp+7C0h] BYREF
  int v30; // [rsp+8C8h] [rbp+7C8h]
  int v31; // [rsp+8CCh] [rbp+7CCh]
  void *v32; // [rsp+8D0h] [rbp+7D0h]
  int v33; // [rsp+8D8h] [rbp+7D8h]
  int v34; // [rsp+8DCh] [rbp+7DCh]
  void **v35; // [rsp+8E0h] [rbp+7E0h]
  __int64 v36; // [rsp+8E8h] [rbp+7E8h]
  void **v37; // [rsp+8F0h] [rbp+7F0h]
  __int64 v38; // [rsp+8F8h] [rbp+7F8h]
  unsigned __int8 *v39; // [rsp+900h] [rbp+800h]
  __int64 v40; // [rsp+908h] [rbp+808h]
  unsigned __int8 *v41; // [rsp+910h] [rbp+810h]
  __int64 v42; // [rsp+918h] [rbp+818h]
  bool *v43; // [rsp+920h] [rbp+820h]
  __int64 v44; // [rsp+928h] [rbp+828h]
  _BYTE v45[16]; // [rsp+930h] [rbp+830h] BYREF

  v6 = pwsz;
  v22 = a1;
  v27 = (unsigned __int16 *)OutputString;
  v23 = a2;
  v20 = a3;
  v21 = a4;
  v28 = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v28,
    &v27,
    &v28,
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
    v27,
    v28,
    &v27,
    &v28,
    0,
    (wchar_t *)L"%S: ",
    "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
  StringCchPrintfExW(v27, v28, &v27, &v28, 0, (wchar_t *)L"%S=0x%I64x ", "hWnd", v22);
  StringCchPrintfExW(v27, v28, &v27, &v28, 0, (wchar_t *)L"%S=0x%I64x ", "hWndRoot", v23);
  LODWORD(v13) = v20;
  StringCchPrintfExW(v27, v28, &v27, &v28, 0, (wchar_t *)L"%S=%d ", "fIsGame", v13);
  LODWORD(v14) = v21;
  StringCchPrintfExW(v27, v28, &v27, &v28, 0, (wchar_t *)L"%S=%d ", "fIsBlocked", v14);
  LODWORD(v15) = a5;
  StringCchPrintfExW(v27, v28, &v27, &v28, 0, (wchar_t *)L"%S=%d ", "fIsXboxApp", v15);
  StringCchPrintfExW(v27, v28, &v27, &v28, 0, (wchar_t *)L"%S=\"%s\" ", "presenceId", v6);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **(_DWORD **)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v7,
                       lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    v35 = &v22;
    v36 = 8LL;
    v37 = &v23;
    v38 = 8LL;
    v40 = 1LL;
    v39 = &v20;
    v41 = &v21;
    v43 = &a5;
    v42 = 1LL;
    v44 = 1LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v6);
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804DC564 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v9 = *(_QWORD *)(v8 + 32);
    EventDescriptor.Keyword = 0LL;
    v30 = *UserData;
    v32 = &unk_1804DC56F;
    v31 = 2;
    v33 = 127;
    v34 = v10;
    EventWriteTransfer(v9, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
