/*
 * XREFs of ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180187C20
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x1801889AC (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(int a1, const WCHAR *a2, int a3)
{
  __int64 v4; // rcx
  int v5; // r11d
  TraceLoggingHProvider v6; // r10
  int v7; // [rsp+30h] [rbp-D0h]
  __int64 v8; // [rsp+38h] [rbp-C8h]
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v12; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v13; // [rsp+858h] [rbp+758h] BYREF
  _BYTE pData[32]; // [rsp+860h] [rbp+760h] BYREF
  int *v15; // [rsp+880h] [rbp+780h]
  int v16; // [rsp+888h] [rbp+788h]
  int v17; // [rsp+88Ch] [rbp+78Ch]
  _BYTE v18[16]; // [rsp+890h] [rbp+790h] BYREF
  int *v19; // [rsp+8A0h] [rbp+7A0h]
  int v20; // [rsp+8A8h] [rbp+7A8h]
  int v21; // [rsp+8ACh] [rbp+7ACh]

  v9 = a1;
  v10 = a3;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "IsGameManager_UpdateGameConfigStoreFromKGL");
  v7 = v9;
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"hr=0x%08X ", v7);
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"%S=\"%s\" ", "Identifier", a2);
  LODWORD(v8) = v10;
  StringCchPrintfExW(v12, v13, &v12, &v13, 0, (wchar_t *)L"%S=%u ", "Revision", v8);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **((_DWORD **)wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v4,
                       (void (__cdecl *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
        + 1) > 5u )
  {
    v17 = 0;
    v15 = &v9;
    v16 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a2);
    v21 = 0;
    v19 = &v10;
    v20 = v5;
    TlgWrite(v6, &unk_1804FAEE9, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
