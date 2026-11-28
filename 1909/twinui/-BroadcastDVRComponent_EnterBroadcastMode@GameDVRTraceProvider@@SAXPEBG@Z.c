/*
 * XREFs of ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18017E7C8
 * Callers:
 *     ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x18017F700 (-EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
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
                       (void (__cdecl *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
        + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, pwsz);
    TlgWrite(v3, &unk_1804FAC1C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
