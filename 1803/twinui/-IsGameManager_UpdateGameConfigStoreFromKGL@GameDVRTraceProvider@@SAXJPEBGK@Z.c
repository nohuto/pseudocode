/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180116338
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180117BC4 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x180038DB0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180038EBC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800398A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(int a1, const WCHAR *a2, int a3)
{
  void *v4; // r8
  int v5; // r11d
  TraceLoggingHProvider v6; // r10
  int v7; // [rsp+30h] [rbp-D0h]
  __int64 v8; // [rsp+38h] [rbp-C8h]
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  BOOL fPending; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID Context[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR OutputString[1024]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v14; // [rsp+870h] [rbp+770h] BYREF
  unsigned __int64 v15; // [rsp+878h] [rbp+778h] BYREF
  _BYTE pData[32]; // [rsp+880h] [rbp+780h] BYREF
  int *v17; // [rsp+8A0h] [rbp+7A0h]
  int v18; // [rsp+8A8h] [rbp+7A8h]
  int v19; // [rsp+8ACh] [rbp+7ACh]
  _BYTE v20[16]; // [rsp+8B0h] [rbp+7B0h] BYREF
  int *v21; // [rsp+8C0h] [rbp+7C0h]
  int v22; // [rsp+8C8h] [rbp+7C8h]
  int v23; // [rsp+8CCh] [rbp+7CCh]

  Context[1] = (LPVOID)-2LL;
  v9 = a1;
  v10 = a3;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreFromKGL");
  v7 = v9;
  StringCchPrintfExW(v14, v15, &v14, &v15, 0, (wchar_t *)L"hr=0x%08X ", v7);
  StringCchPrintfExW(v14, v15, &v14, &v15, 0, (wchar_t *)L"%S=\"%s\" ", "Identifier", a2);
  LODWORD(v8) = v10;
  StringCchPrintfExW(v14, v15, &v14, &v15, 0, (wchar_t *)L"%S=%u ", "Revision", v8);
  GameDVR_OutputDebug::OutputString(OutputString);
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &fPending, Context) && fPending )
  {
    Context[0] = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v4);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  if ( **((_DWORD **)Context[0] + 1) > 5u )
  {
    v17 = &v9;
    v18 = 4;
    v19 = 0;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a2);
    v21 = &v10;
    v22 = v5;
    v23 = 0;
    TlgWrite(v6, &unk_180485E09, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
