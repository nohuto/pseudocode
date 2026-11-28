/*
 * XREFs of ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x180163A80
 * Callers:
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x1801646A0 (-EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z.c)
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x18003F1AC (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18003F2D0 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x18003F540 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_EnterBroadcastMode(LPCWSTR pwsz)
{
  __int64 v2; // rcx
  TraceLoggingHProvider v3; // r10
  WCHAR OutputString[1024]; // [rsp+40h] [rbp-858h] BYREF
  unsigned __int16 *v5; // [rsp+840h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+848h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+850h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+870h] [rbp-28h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_EnterBroadcastMode");
  StringCchPrintfExW(v5, v6, &v5, &v6, 0, (wchar_t *)L"%S=\"%s\" ", "DesktopMode", pwsz);
  GameDVR_OutputDebug::OutputString(OutputString);
  if ( **((_DWORD **)wil::details::static_lazy<GameDVRTraceProvider>::get(
                       v2,
                       lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
        + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, pwsz);
    TlgWrite(v3, &unk_1804DCBC5, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
