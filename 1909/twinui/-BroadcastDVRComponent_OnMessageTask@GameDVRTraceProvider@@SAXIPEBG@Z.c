/*
 * XREFs of ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017EBC4
 * Callers:
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180182754 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_OnMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z @ 0x18017C8BC (--$Shell_BroadcastDVRComponent_OnMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_OnMessageTask(int a1, const WCHAR *a2)
{
  int v3; // [rsp+38h] [rbp-C8h]
  int v4; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v5; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v7; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v8; // [rsp+858h] [rbp+758h] BYREF

  v4 = a1;
  v5 = a2;
  GameDVR_OutputDebug::GameDVR_OutputDebug((GameDVR_OutputDebug *)OutputString, "BroadcastDVRComponent_OnMessageTask");
  v3 = v4;
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=%u ", "ihkid", v3);
  StringCchPrintfExW(v7, v8, &v7, &v8, 0, (wchar_t *)L"%S=\"%s\" ", "HotKeyString", a2);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnMessageTask<unsigned int &,unsigned short const * &>(
    (__int64)&v4,
    &v5);
}
