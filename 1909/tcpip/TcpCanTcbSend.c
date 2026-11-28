/*
 * XREFs of TcpCanTcbSend @ 0x1C0049160
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanTcbSend(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(_QWORD *)(a1 + 288) || (TcpThFlags[*(int *)(a1 + 108)] & 3) != 0 )
    return 1;
  return v1;
}
