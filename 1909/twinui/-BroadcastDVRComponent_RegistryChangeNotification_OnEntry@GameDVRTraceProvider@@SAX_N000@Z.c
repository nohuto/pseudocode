/*
 * XREFs of ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x18004977C
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x18004B480 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  int v6; // [rsp+38h] [rbp-C8h]
  __int64 v7; // [rsp+38h] [rbp-C8h]
  __int64 v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v10; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v11; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 v12; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v13; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR OutputString[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v15; // [rsp+860h] [rbp+760h] BYREF
  unsigned __int64 v16; // [rsp+868h] [rbp+768h] BYREF
  _BYTE pData[32]; // [rsp+870h] [rbp+770h] BYREF
  unsigned __int8 *v18; // [rsp+890h] [rbp+790h]
  int v19; // [rsp+898h] [rbp+798h]
  int v20; // [rsp+89Ch] [rbp+79Ch]
  unsigned __int8 *v21; // [rsp+8A0h] [rbp+7A0h]
  int v22; // [rsp+8A8h] [rbp+7A8h]
  int v23; // [rsp+8ACh] [rbp+7ACh]
  unsigned __int8 *v24; // [rsp+8B0h] [rbp+7B0h]
  int v25; // [rsp+8B8h] [rbp+7B8h]
  int v26; // [rsp+8BCh] [rbp+7BCh]
  unsigned __int8 *v27; // [rsp+8C0h] [rbp+7C0h]
  int v28; // [rsp+8C8h] [rbp+7C8h]
  int v29; // [rsp+8CCh] [rbp+7CCh]

  v10 = a1;
  v11 = a2;
  v12 = a3;
  v13 = a4;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_RegistryChangeNotification_OnEntry");
  v6 = v10;
  StringCchPrintfExW(v15, v16, &v15, &v16, 0, (wchar_t *)L"%S=%d ", "fGameDVRRegKeyEnabled", v6);
  LODWORD(v7) = v11;
  StringCchPrintfExW(v15, v16, &v15, &v16, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureEnabled", v7);
  LODWORD(v8) = v12;
  StringCchPrintfExW(v15, v16, &v15, &v16, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureEnabledOnBattery", v8);
  LODWORD(v9) = v13;
  StringCchPrintfExW(v15, v16, &v15, &v16, 0, (wchar_t *)L"%S=%d ", "fHistoricalCaptureEnabledOnWirelessDesktop", v9);
  GameDVR_OutputDebug::OutputString(OutputString);
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                                                    v4,
                                                    (void (__cdecl *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v18 = &v10;
    v21 = &v11;
    v24 = &v12;
    v27 = &v13;
    v19 = 1;
    v22 = 1;
    v25 = 1;
    v28 = 1;
    TlgWrite(v5, &unk_1804FA92D, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
