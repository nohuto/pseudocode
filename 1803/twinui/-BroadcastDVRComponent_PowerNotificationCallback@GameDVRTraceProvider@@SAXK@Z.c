/*
 * XREFs of ?BroadcastDVRComponent_PowerNotificationCallback@GameDVRTraceProvider@@SAXK@Z @ 0x18010B84C
 * Callers:
 *     ?PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z @ 0x180110380 (-PowerNotificationCallback@BroadcastDVRComponent@@AEAAXK@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x180038DB0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180038EBC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800398A0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$Shell_BroadcastDVRComponent_PowerNotificationCallback@AEAK@GameDVRTraceProvider@@SAXAEAK@Z @ 0x180108C70 (--$Shell_BroadcastDVRComponent_PowerNotificationCallback@AEAK@GameDVRTraceProvider@@SAXAEAK@Z.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_PowerNotificationCallback(int a1)
{
  int v1; // [rsp+38h] [rbp-840h]
  _DWORD v2[4]; // [rsp+40h] [rbp-838h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-828h] BYREF
  unsigned __int16 *v4; // [rsp+850h] [rbp-28h] BYREF
  unsigned __int64 v5; // [rsp+858h] [rbp-20h] BYREF

  v2[0] = a1;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_PowerNotificationCallback");
  v1 = v2[0];
  StringCchPrintfExW(v4, v5, &v4, &v5, 0, (wchar_t *)L"%S=%u ", "powerSettingData", v1);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_PowerNotificationCallback<unsigned long &>((__int64)v2);
}
