/*
 * XREFs of ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z @ 0x1801802D0
 * Callers:
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18005020C (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error(HRESULT hr)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v1; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  HRESULT v4; // [rsp+30h] [rbp-D0h]
  HRESULT v5; // [rsp+40h] [rbp-C0h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+860h] [rbp+760h] BYREF

  v5 = hr;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error");
  v4 = v5;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"hr=0x%08X ",
    v4);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v1,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v5;
      _TlgData[2].Size = 4;
      TlgWrite(v3, (char *)&TlgEvent_132._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
