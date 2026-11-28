/*
 * XREFs of SeqInRange @ 0x1C0099968
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

char __fastcall SeqInRange(int a1, int a2, int a3)
{
  int v3; // eax
  char v4; // dl

  v3 = a1 - a2;
  v4 = 1;
  if ( v3 < 0 || a1 - a3 >= 0 )
    return 0;
  return v4;
}
