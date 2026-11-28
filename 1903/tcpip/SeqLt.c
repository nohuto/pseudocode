/*
 * XREFs of SeqLt @ 0x1C005F7A0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C005DC10 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SeqLt(int a1, int a2)
{
  return a1 - a2 < 0;
}
