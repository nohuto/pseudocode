/*
 * XREFs of ExpressRootPortDisconnectInterrupt @ 0x1C0054B84
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C00528B0 (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C0052A0C (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressRootPortDisconnectInterrupt(__int64 a1)
{
  struct _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1352) )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.Version = *(_DWORD *)(a1 + 1356);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1368);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1356) = 0;
    *(_QWORD *)(a1 + 1368) = 0LL;
    *(_BYTE *)(a1 + 1352) = 0;
  }
}
