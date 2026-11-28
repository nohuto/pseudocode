/*
 * XREFs of ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18010B8F4
 * Callers:
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x180110590 (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x180038DB0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180038EBC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800398A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_ProcessCommandTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z @ 0x180108D8C (--$Shell_BroadcastDVRComponent_ProcessCommandTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPE.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(int a1, const WCHAR *a2)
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
    "BroadcastDVRComponent_ProcessCommandTask");
  v3 = v4;
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=%u ", "command", v3);
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=\"%s\" ", "CommandString", a2);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_ProcessCommandTask<unsigned int &,unsigned short const * &>(
    (__int64)&v4,
    &v5);
}
