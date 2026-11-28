/*
 * XREFs of ?BroadcastDVRComponent_DisplayStateChangeWNFCallback@GameDVRTraceProvider@@SAXK@Z @ 0x18017F99C
 * Callers:
 *     ?DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x180180900 (-DisplayStateChangeWNFCallback@BroadcastDVRComponent@@AEAAXPEBU_NETWORK_DISPLAY_STATE_CHANGE_NOT.c)
 * Callees:
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_DisplayStateChangeWNFCallback(
        unsigned int MiracastDeviceState)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v1; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  unsigned int v3; // [rsp+38h] [rbp-C8h]
  unsigned int v4; // [rsp+40h] [rbp-C0h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+860h] [rbp+760h] BYREF
  unsigned int *v7; // [rsp+880h] [rbp+780h]
  int v8; // [rsp+888h] [rbp+788h]
  int v9; // [rsp+88Ch] [rbp+78Ch]

  v4 = MiracastDeviceState;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_DisplayStateChangeWNFCallback");
  v3 = v4;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%u ",
    "MiracastDeviceState",
    v3);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v1,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v9 = 0;
    v7 = &v4;
    v8 = 4;
    TlgWrite(m_providerHandle, asc_1804FB3DE, 0LL, 0LL, 3u, &pData);
  }
}
