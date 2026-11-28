/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C005F7C8
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C005A440 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C005A604 (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  ULONG v2; // eax
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1440) )
  {
    v2 = *(_DWORD *)(a1 + 1444);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = v2;
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1464);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1444) = 0;
    *(_QWORD *)(a1 + 1464) = 0LL;
    *(_BYTE *)(a1 + 1440) = 0;
  }
}
