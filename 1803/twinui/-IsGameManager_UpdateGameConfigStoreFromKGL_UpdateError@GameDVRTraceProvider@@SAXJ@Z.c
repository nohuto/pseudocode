/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError@GameDVRTraceProvider@@SAXJ@Z @ 0x1801168A0
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180118698 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x180038DB0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180038EBC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800398A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError(int a1)
{
  void *v1; // r8
  const struct _TlgProvider_t *v2; // rcx
  int v3; // [rsp+38h] [rbp-D0h]
  int v4; // [rsp+48h] [rbp-C0h] BYREF
  BOOL fPending[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID Context[2]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR OutputString[1024]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v8; // [rsp+868h] [rbp+760h] BYREF
  unsigned __int64 v9; // [rsp+870h] [rbp+768h] BYREF
  _BYTE pData[32]; // [rsp+878h] [rbp+770h] BYREF
  int *v11; // [rsp+898h] [rbp+790h]
  int v12; // [rsp+8A0h] [rbp+798h]
  int v13; // [rsp+8A4h] [rbp+79Ch]

  Context[1] = (LPVOID)-2LL;
  v4 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreFromKGL_UpdateError");
  v3 = v4;
  StringCchPrintfExW(v8, v9, &v8, &v9, 0, (wchar_t *)L"hr=0x%08X ", v3);
  GameDVR_OutputDebug::OutputString(OutputString);
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, fPending, Context) && fPending[0] )
  {
    Context[0] = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v1);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v11 = &v4;
    v12 = 4;
    v13 = 0;
    TlgWrite(v2, &unk_180485D19, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
