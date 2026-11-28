/*
 * XREFs of SeqLte @ 0x1C00621DC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqLte(int a1, int a2)
{
  return a1 - a2 <= 0;
}
