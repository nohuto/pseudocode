/*
 * XREFs of ?ExitBroadcastMode@BroadcastDVRComponent@@UEAAJXZ @ 0x180015A00
 * Callers:
 *     <none>
 * Callees:
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x180035A34 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x180036608 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x1800366BC (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

__int64 __fastcall BroadcastDVRComponent::ExitBroadcastMode(BroadcastDVRComponent *this)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  WCHAR OutputString[1032]; // [rsp+30h] [rbp-848h] BYREF
  _BYTE v6[32]; // [rsp+840h] [rbp-38h] BYREF

  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_ExitBroadcastMode");
  GameDVR_OutputDebug::OutputString(OutputString);
  v3 = *(_DWORD **)(wil::details::static_lazy<GameDVRTraceProvider>::get(
                      v2,
                      _lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v3 > 5u )
    tlgWriteTransfer_EventWriteTransfer((int)v3, (int)&dword_1804C32D8, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
  *(_WORD *)((char *)this + 527) = 0;
  return 0LL;
}
