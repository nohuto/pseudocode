/*
 * XREFs of ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x180023488
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180023040 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AEA_NAEA_NAEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N000@Z @ 0x18002361C (--$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AEA_NAEA_NAEA_NAEA_N@GameDVRTr.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18003F1AC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
        char a1,
        char a2,
        char a3,
        char a4)
{
  int v4; // [rsp+38h] [rbp-C8h]
  __int64 v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  __int64 v7; // [rsp+38h] [rbp-C8h]
  _BYTE v8[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v11[8]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v13; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v14; // [rsp+868h] [rbp+768h] BYREF

  v11[0] = a1;
  v10[0] = a2;
  v9[0] = a3;
  v8[0] = a4;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_RegistryChangeNotification_OnEntry");
  v4 = v11[0];
  StringCchPrintfExW(v13, v14, &v13, &v14, 0, (wchar_t *)L"%S=%d ", "fGameDVRRegKeyEnabled", v4);
  LODWORD(v5) = v10[0];
  StringCchPrintfExW(v13, v14, &v13, &v14, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureEnabled", v5);
  LODWORD(v6) = v9[0];
  StringCchPrintfExW(v13, v14, &v13, &v14, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureEnabledOnBattery", v6);
  LODWORD(v7) = v8[0];
  StringCchPrintfExW(v13, v14, &v13, &v14, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureEnabledOnWirelessDesktop", v7);
  GameDVR_OutputDebug::OutputString(OutputString);
  GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry<bool &,bool &,bool &,bool &>(
    v11,
    v10,
    v9,
    v8);
}
