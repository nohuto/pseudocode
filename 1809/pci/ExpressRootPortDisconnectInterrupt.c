/*
 * XREFs of ExpressRootPortDisconnectInterrupt @ 0x1C005DA00
 * Callers:
 *     ExpressBridgeDisconnectInterrupt @ 0x1C005895C (ExpressBridgeDisconnectInterrupt.c)
 *     ExpressBridgeStop @ 0x1C0058AB8 (ExpressBridgeStop.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressRootPortDisconnectInterrupt(__int64 a1)
{
  struct _IO_DISCONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1416) )
  {
    *(_QWORD *)&Parameters.Version = 0LL;
    Parameters.Version = *(_DWORD *)(a1 + 1420);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a1 + 1432);
    IoDisconnectInterruptEx(&Parameters);
    *(_DWORD *)(a1 + 1420) = 0;
    *(_QWORD *)(a1 + 1432) = 0LL;
    *(_BYTE *)(a1 + 1416) = 0;
  }
}
