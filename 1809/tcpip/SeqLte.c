/*
 * XREFs of SeqLte @ 0x1C0094460
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqLte(int a1, int a2)
{
  return a1 - a2 <= 0;
}
