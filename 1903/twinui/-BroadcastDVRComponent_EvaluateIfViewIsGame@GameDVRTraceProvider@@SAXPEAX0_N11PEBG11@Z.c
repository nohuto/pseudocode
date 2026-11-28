/*
 * XREFs of ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18007F1C0
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18007E8A8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
        void *hWnd,
        void *hWndRoot,
        bool fIsGame,
        bool fIsBlocked,
        bool fIsModern,
        wchar_t *pwszAppId,
        bool fIsXboxApp,
        bool fIsCentennial)
{
  const wchar_t *v8; // rbx
  wil::details::static_lazy<GameDVRTraceProvider> *v9; // rcx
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
  bool v24; // [rsp+70h] [rbp-90h] BYREF
  bool v25; // [rsp+78h] [rbp-88h] BYREF
  void *v26; // [rsp+80h] [rbp-80h] BYREF
  void *v27; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+90h] [rbp-70h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A8h] [rbp-58h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+8D0h] [rbp+7D0h] BYREF

  v8 = pwszAppId;
  v26 = hWnd;
  debugOutput._next = (wchar_t *)&debugOutput;
  v27 = hWndRoot;
  v24 = fIsGame;
  v25 = fIsBlocked;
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
    "BroadcastDVRComponent_EvaluateIfViewIsGame");
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWnd",
    v26);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=0x%I64x ",
    "hWndRoot",
    v27);
  LODWORD(v15) = v24;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsGame",
    v15);
  LODWORD(v16) = v25;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsBlocked",
    v16);
  LODWORD(v17) = fIsModern;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsModern",
    v17);
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=\"%s\" ",
    "pwszAppId",
    v8);
  LODWORD(v18) = fIsXboxApp;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsXboxApp",
    v18);
  LODWORD(v19) = fIsCentennial;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fIsCentennial",
    v19);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  if ( wil::details::static_lazy<GameDVRTraceProvider>::get(
         v9,
         (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    *(_QWORD *)&_TlgData[2].Size = 8LL;
    *(_QWORD *)&_TlgData[3].Size = 8LL;
    _TlgData[2].Ptr = (unsigned __int64)&v26;
    *(_QWORD *)&_TlgData[4].Size = 1LL;
    _TlgData[3].Ptr = (unsigned __int64)&v27;
    *(_QWORD *)&_TlgData[5].Size = 1LL;
    _TlgData[4].Ptr = (unsigned __int64)&v24;
    _TlgData[5].Ptr = (unsigned __int64)&v25;
    _TlgData[6].Ptr = (unsigned __int64)&fIsModern;
    *(_QWORD *)&_TlgData[6].Size = 1LL;
    TlgCreateWsz(&_TlgData[7], v8);
    *(_QWORD *)&_TlgData[8].Size = v10;
    _TlgData[9].Ptr = (unsigned __int64)&fIsCentennial;
    _TlgData[8].Ptr = (unsigned __int64)&fIsXboxApp;
    *(_QWORD *)&_TlgData[9].Size = v10;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_120._TlgLevel;
    _TlgData[0].Ptr = *(_QWORD *)(v11 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Size = *(unsigned __int16 *)_TlgData[0].Ptr;
    _TlgData[1].Ptr = (unsigned __int64)&TlgEvent_120._TlgEvtMetaSize;
    _TlgData[0].Reserved = 2;
    v12 = *(_QWORD *)(v11 + 32);
    _TlgData[1].Size = 143;
    _TlgData[1].Reserved = v10;
    v28 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v12, &EventDescriptor, 0LL, 0LL, 0xAu, _TlgData);
  }
}
