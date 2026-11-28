/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x180187AC8
 * Callers:
 *     ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x180188800 (-UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(int a1, const WCHAR *a2)
{
  __int64 v3; // rcx
  TraceLoggingHProvider v4; // r10
  UINT32 cData; // r11d
  int v6; // [rsp+30h] [rbp-D0h]
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v9; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v10; // [rsp+858h] [rbp+758h] BYREF
  _BYTE pData[32]; // [rsp+860h] [rbp+760h] BYREF
  int *v12; // [rsp+880h] [rbp+780h]
  int v13; // [rsp+888h] [rbp+788h]
  int v14; // [rsp+88Ch] [rbp+78Ch]
  _BYTE v15[16]; // [rsp+890h] [rbp+790h] BYREF

  v7 = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreForStoreApp");
  v6 = v7;
  StringCchPrintfExW(v9, v10, &v9, &v10, 0, (wchar_t *)L"hr=0x%08X ", v6);
  StringCchPrintfExW(v9, v10, &v9, &v10, 0, (wchar_t *)L"%S=\"%s\" ", "AUMID", a2);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **((_DWORD **)wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v3,
                       (void (__cdecl *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
        + 1) > 5u )
  {
    v14 = 0;
    v12 = &v7;
    v13 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a2);
    TlgWrite(v4, &unk_1804FADFA, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
