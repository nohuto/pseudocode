/*
 * XREFs of ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18017FA9C
 * Callers:
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x1801809D0 (-EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18007ECAC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18007F7D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_EnterBroadcastMode(const wchar_t *DesktopMode)
{
  wil::details::static_lazy<GameDVRTraceProvider> *v2; // rcx
  const _TlgProvider_t *v3; // r10
  GameDVR_OutputDebug debugOutput; // [rsp+40h] [rbp-858h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+850h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+870h] [rbp-28h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(&debugOutput, "BroadcastDVRComponent_EnterBroadcastMode");
  StringCchPrintfExW(
    debugOutput._next,
    debugOutput._remaining,
    &debugOutput._next,
    &debugOutput._remaining,
    0,
    (wchar_t *)L"%S=\"%s\" ",
    "DesktopMode",
    DesktopMode);
  GameDVR_OutputDebug::OutputString(&debugOutput);
  if ( wil::details::static_lazy<GameDVRTraceProvider>::get(
         v2,
         (void (__fastcall *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)->m_providerHandle->LevelPlus1 > 5 )
  {
    TlgCreateWsz(&pDesc, DesktopMode);
    TlgWrite(v3, asc_1804FBB8C, 0LL, 0LL, 3u, &pData);
  }
}
