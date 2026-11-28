/*
 * XREFs of ExpressDownstreamSwitchPortDisconnectInterrupt @ 0x1C00657F4
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C005FB58 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C005FD1C (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDownstreamSwitchPortDisconnectInterrupt(__int64 a1)
{
  ULONG v2; // eax
  _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1800) )
  {
    v2 = *(_DWORD *)(a1 + 1804);
    *(&Parameters.Version + 1) = 0;
    Parameters.Version = v2;
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1864);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1804) = 0;
    *(_QWORD *)(a1 + 1864) = 0LL;
    *(_BYTE *)(a1 + 1800) = 0;
  }
}
