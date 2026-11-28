/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x180116148
 * Callers:
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x180117A1C (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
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
void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(int a1, const WCHAR *a2)
{
  void *v3; // r8
  TraceLoggingHProvider v4; // r10
  UINT32 cData; // r11d
  int v6; // [rsp+38h] [rbp-D0h]
  int v7; // [rsp+48h] [rbp-C0h] BYREF
  BOOL fPending[2]; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID Context[2]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR OutputString[1024]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v11; // [rsp+868h] [rbp+760h] BYREF
  unsigned __int64 v12; // [rsp+870h] [rbp+768h] BYREF
  _BYTE pData[32]; // [rsp+878h] [rbp+770h] BYREF
  int *v14; // [rsp+898h] [rbp+790h]
  int v15; // [rsp+8A0h] [rbp+798h]
  int v16; // [rsp+8A4h] [rbp+79Ch]
  _BYTE v17[16]; // [rsp+8A8h] [rbp+7A0h] BYREF

  Context[1] = (LPVOID)-2LL;
  v7 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreForStoreApp");
  v6 = v7;
  StringCchPrintfExW(v11, v12, &v11, &v12, 0, (wchar_t *)L"hr=0x%08X ", v6);
  StringCchPrintfExW(v11, v12, &v11, &v12, 0, (wchar_t *)L"%S=\"%s\" ", "AUMID", a2);
  GameDVR_OutputDebug::OutputString(OutputString);
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, fPending, Context) && fPending[0] )
  {
    Context[0] = &qword_18055A928;
    qword_18055A928 = &TabletModeControllerTelemetry::`vftable';
    qword_18055A940 = (struct _TlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18055A928, qword_18055A940, v3);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18055A928);
  }
  if ( **((_DWORD **)Context[0] + 1) > 5u )
  {
    v14 = &v7;
    v15 = 4;
    v16 = 0;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a2);
    TlgWrite(v4, &unk_180485CC9, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
