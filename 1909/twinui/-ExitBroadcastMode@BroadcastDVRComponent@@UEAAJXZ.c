/*
 * XREFs of ?ExitBroadcastMode@BroadcastDVRComponent@@UEAAJXZ @ 0x180009060
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall BroadcastDVRComponent::ExitBroadcastMode(BroadcastDVRComponent *this)
{
  __int64 v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  WCHAR OutputString[1032]; // [rsp+30h] [rbp-848h] BYREF
  _BYTE pData[32]; // [rsp+840h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_ExitBroadcastMode");
  GameDVR_OutputDebug::OutputString(OutputString);
  v3 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                                           v2,
                                           lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v3 > 5u )
    TlgWrite(v3, &unk_1804FABDF, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  *(_WORD *)((char *)this + 527) = 0;
  return 0LL;
}
