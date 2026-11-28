/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C005D99C
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C005895C (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C0058AB8 (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1416) )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.Version = *(_DWORD *)(a1 + 1420);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1440);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1420) = 0;
    *(_QWORD *)(a1 + 1440) = 0LL;
    *(_BYTE *)(a1 + 1416) = 0;
  }
}
