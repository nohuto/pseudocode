/*
 * XREFs of ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SAXJK@Z @ 0x1800A71E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___::Run @ 0x1800A71C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___--Run.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_ActivateForKGLUpdate_Done(
        HRESULT hr,
        unsigned int kglVersion)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v2; // rcx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v4; // rcx
  HRESULT v5; // [rsp+30h] [rbp-D0h]
  unsigned int v6; // [rsp+38h] [rbp-C8h]
  HRESULT v7; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-B8h] BYREF
  GameDVR_OutputDebug debugOutput; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+860h] [rbp+760h] BYREF

  v7 = hr;
  v8 = kglVersion;
  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_ActivateForKGLUpdate_Done");
  v5 = v7;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"hr=0x%08X ",
    v5);
  v6 = v8;
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=%u ",
    "kglVersion",
    v6);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  m_providerHandle = wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v2,
                       (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v7;
      _TlgData[3].Ptr = (unsigned __int64)&v8;
      _TlgData[2].Size = 4;
      _TlgData[3].Size = 4;
      TlgWrite(v4, (char *)&TlgEvent_131._TlgChannel, 0LL, 0LL, 4u, _TlgData);
    }
  }
}
