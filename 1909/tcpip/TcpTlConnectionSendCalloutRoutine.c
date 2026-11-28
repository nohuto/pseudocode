/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x1C0042980
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C01370F4 (TcpEnqueueLoopbackTcbSend.c)
 */

void __fastcall TcpTlConnectionSendCalloutRoutine(_DWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax

  v2 = *(_QWORD *)Parameter;
  if ( (*(_BYTE *)(v2 + 642) & 2) != 0 )
    v3 = TcpEnqueueLoopbackTcbSend((PKSPIN_LOCK)v2);
  else
    v3 = TcpEnqueueTcbSend((PKSPIN_LOCK)v2);
  Parameter[4] = v3;
}
