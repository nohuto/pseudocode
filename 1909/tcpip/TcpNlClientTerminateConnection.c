/*
 * XREFs of TcpNlClientTerminateConnection @ 0x1C014D7E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDeleteTcbWithSource @ 0x1C00CC140 (TcpDeleteTcbWithSource.c)
 */

void __fastcall TcpNlClientTerminateConnection(__int64 a1)
{
  TcpDeleteTcbWithSource(*(_LIST_ENTRY **)(a1 + 8), *(_BYTE *)(a1 + 16) & 1, (*(_BYTE *)(a1 + 16) & 2) != 0);
}
