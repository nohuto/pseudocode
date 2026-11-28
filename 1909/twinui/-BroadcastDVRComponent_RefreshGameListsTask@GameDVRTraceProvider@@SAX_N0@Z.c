/*
 * XREFs of ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x18017EEF4
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801832FC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_RefreshGameListsTask@AEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N0@Z @ 0x18017CAA8 (--$Shell_BroadcastDVRComponent_RefreshGameListsTask@AEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N0@Z.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(__int64 a1, char a2)
{
  int v2; // [rsp+38h] [rbp-C8h]
  __int64 v3; // [rsp+38h] [rbp-C8h]
  _BYTE v4[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v7; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v8; // [rsp+868h] [rbp+768h] BYREF

  v4[0] = a2;
  v5[0] = 0;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_RefreshGameListsTask");
  v2 = 0;
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureOffToOn", v2);
  LODWORD(v3) = v4[0];
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=%d ", "fGameAppInFocus", v3);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_RefreshGameListsTask<bool &,bool &>((__int64)v5, (__int64)v4);
}
