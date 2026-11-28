/*
 * XREFs of ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x180163E88
 * Callers:
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180167E7C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18003F1AC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_OnShellHookMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z @ 0x180161C70 (--$Shell_BroadcastDVRComponent_OnShellHookMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIA.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnShellHookMessageTask(int a1, const WCHAR *a2)
{
  int v3; // [rsp+38h] [rbp-C8h]
  int v4; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v5; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v7; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v8; // [rsp+858h] [rbp+758h] BYREF

  v4 = a1;
  v5 = a2;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_OnShellHookMessageTask");
  v3 = v4;
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=%u ", "command", v3);
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=\"%s\" ", "CommandString", a2);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnShellHookMessageTask<unsigned int &,unsigned short const * &>(
    (__int64)&v4,
    &v5);
}
