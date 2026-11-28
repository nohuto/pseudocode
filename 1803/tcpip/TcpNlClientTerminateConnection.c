/*
 * XREFs of TcpNlClientTerminateConnection @ 0x1C0110EE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDeleteTcbWithSource @ 0x1C00F3EE0 (TcpDeleteTcbWithSource.c)
 */

void __fastcall TcpNlClientTerminateConnection(__int64 a1)
{
  TcpDeleteTcbWithSource(*(_LIST_ENTRY **)(a1 + 8), *(_BYTE *)(a1 + 16) & 1, (*(_BYTE *)(a1 + 16) & 2) != 0);
}
