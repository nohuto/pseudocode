/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x1C006DB30
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00EF690 (TcpEnqueueLoopbackTcbSend.c)
 */

void __fastcall TcpTlConnectionSendCalloutRoutine(_DWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax

  v2 = *(_QWORD *)Parameter;
  if ( (*(_BYTE *)(v2 + 618) & 2) != 0 )
    v3 = TcpEnqueueLoopbackTcbSend((PKSPIN_LOCK)v2);
  else
    v3 = TcpEnqueueTcbSend((PKSPIN_LOCK)v2);
  Parameter[4] = v3;
}
