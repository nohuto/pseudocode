/*
 * XREFs of ?BroadcastDVRComponent_OnApplicationViewChanged_NewApp@GameDVRTraceProvider@@SAXPEAX0_N11PEBG@Z @ 0x18007EDC4
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnApplicationViewChanged_NewApp(
        void *hWnd,
        void *hWndRoot,
        bool fIsGame,
        bool fIsBlocked,
        bool fIsXboxApp,
        wchar_t *presenceId)
{
  const wchar_t *v6; // rbx
  wil::details::static_lazy<GameDVRTraceProvider> *v7; // rcx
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
  bool v20; // [rsp+70h] [rbp-90h] BYREF
  bool v21; // [rsp+78h] [rbp-88h] BYREF
  void *v22; // [rsp+80h] [rbp-80h] BYREF
  void *v23; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v24; // [rsp+90h] [rbp-70h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp-58h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+8D0h] [rbp+7D0h] BYREF
  void *v29; // [rsp+8E0h] [rbp+7E0h]
  int v30; // [rsp+8E8h] [rbp+7E8h]
  int v31; // [rsp+8ECh] [rbp+7ECh]
  void **v32; // [rsp+8F0h] [rbp+7F0h]
  __int64 v33; // [rsp+8F8h] [rbp+7F8h]
  void **v34; // [rsp+900h] [rbp+800h]
  __int64 v35; // [rsp+908h] [rbp+808h]
  bool *v36; // [rsp+910h] [rbp+810h]
  __int64 v37; // [rsp+918h] [rbp+818h]
  bool *v38; // [rsp+920h] [rbp+820h]
  __int64 v39; // [rsp+928h] [rbp+828h]
  bool *p_fIsXboxApp; // [rsp+930h] [rbp+830h]
  __int64 v41; // [rsp+938h] [rbp+838h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+940h] [rbp+840h] BYREF

  v6 = presenceId;
  v22 = hWnd;
  debugOutput._next = (wchar_t *)&debugOutput;
  v23 = hWndRoot;
  v20 = fIsGame;
  v21 = fIsBlocked;
  debugOutput._remaining = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    debugOutput._buffer,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond,
    wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S: ",
    "BroadcastDVRComponent_OnApplicationViewChanged_NewApp");
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWnd",
    v22);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWndRoot",
    v23);
  LODWORD(v13) = v20;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsGame",
    v13);
  LODWORD(v14) = v21;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsBlocked",
    v14);
  LODWORD(v15) = fIsXboxApp;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsXboxApp",
    v15);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=\"%s\" ",
    "presenceId",
    v6);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  if ( wil::details::static_lazy<GameDVRTraceProvider>::get(
         v7,
         (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    v32 = &v22;
    v33 = 8LL;
    v34 = &v23;
    v35 = 8LL;
    v37 = 1LL;
    v36 = &v20;
    v38 = &v21;
    p_fIsXboxApp = &fIsXboxApp;
    v39 = 1LL;
    v41 = 1LL;
    TlgCreateWsz(&pDesc, v6);
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v29 = &unk_1804FB27F;
    UserData.Reserved = 2;
    v9 = *(_QWORD *)(v8 + 32);
    v30 = 127;
    v31 = v10;
    v24 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v9, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
}
