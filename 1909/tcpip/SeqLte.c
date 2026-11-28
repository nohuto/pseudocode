/*
 * XREFs of SeqLte @ 0x1C00490CC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqLte(int a1, int a2)
{
  return a1 - a2 <= 0;
}
