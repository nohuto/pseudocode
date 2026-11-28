/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C0054B28
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C00528B0 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C0052A0C (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1352) )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.Version = *(_DWORD *)(a1 + 1356);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1376);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1356) = 0;
    *(_QWORD *)(a1 + 1376) = 0LL;
    *(_BYTE *)(a1 + 1352) = 0;
  }
}
