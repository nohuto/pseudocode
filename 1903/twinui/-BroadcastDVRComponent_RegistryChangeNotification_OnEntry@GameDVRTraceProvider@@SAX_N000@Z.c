/*
 * XREFs of ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z @ 0x18003FAC4
 * Callers:
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180057380 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RegistryChangeNotification_OnEntry(
        bool fGameDVRRegKeyEnabled,
        bool fHistoricalCaptureEnabled,
        bool fHistoricalCaptureEnabledOnBattery,
        bool fHistoricalCaptureEnabledOnWirelessDesktop)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  BOOL v6; // [rsp+38h] [rbp-C8h]
  __int64 v7; // [rsp+38h] [rbp-C8h]
  __int64 v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+38h] [rbp-C8h]
  bool v10; // [rsp+40h] [rbp-C0h] BYREF
  bool v11; // [rsp+48h] [rbp-B8h] BYREF
  bool v12; // [rsp+50h] [rbp-B0h] BYREF
  bool v13; // [rsp+58h] [rbp-A8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+870h] [rbp+770h] BYREF
  bool *v16; // [rsp+890h] [rbp+790h]
  int v17; // [rsp+898h] [rbp+798h]
  int v18; // [rsp+89Ch] [rbp+79Ch]
  bool *v19; // [rsp+8A0h] [rbp+7A0h]
  int v20; // [rsp+8A8h] [rbp+7A8h]
  int v21; // [rsp+8ACh] [rbp+7ACh]
  bool *v22; // [rsp+8B0h] [rbp+7B0h]
  int v23; // [rsp+8B8h] [rbp+7B8h]
  int v24; // [rsp+8BCh] [rbp+7BCh]
  bool *v25; // [rsp+8C0h] [rbp+7C0h]
  int v26; // [rsp+8C8h] [rbp+7C8h]
  int v27; // [rsp+8CCh] [rbp+7CCh]

  v10 = fGameDVRRegKeyEnabled;
  v11 = fHistoricalCaptureEnabled;
  v12 = fHistoricalCaptureEnabledOnBattery;
  v13 = fHistoricalCaptureEnabledOnWirelessDesktop;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_RegistryChangeNotification_OnEntry");
  v6 = v10;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fGameDVRRegKeyEnabled",
    v6);
  LODWORD(v7) = v11;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fHistoricalCaptureEnabled",
    v7);
  LODWORD(v8) = v12;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fHistoricalCaptureEnabledOnBattery",
    v8);
  LODWORD(v9) = v13;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    L"%S=%d ",
    "fHistoricalCaptureEnabledOnWirelessDesktop",
    v9);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v4,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v16 = &v10;
    v19 = &v11;
    v22 = &v12;
    v25 = &v13;
    v17 = 1;
    v20 = 1;
    v23 = 1;
    v26 = 1;
    TlgWrite(m_providerHandle, &unk_1804FB89D, 0LL, 0LL, 6u, &pData);
  }
}
