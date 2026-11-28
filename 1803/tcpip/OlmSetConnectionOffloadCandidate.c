/*
 * XREFs of OlmSetConnectionOffloadCandidate @ 0x1C0103778
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C001C690 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

void __fastcall OlmSetConnectionOffloadCandidate(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax

  v1 = *(_QWORD *)(a1 + 704);
  if ( v1 )
  {
    v2 = *(_DWORD *)(v1 + 80);
    if ( (v2 & 2) == 0 )
      *(_DWORD *)(v1 + 80) = v2 | 0x1000000;
  }
}
