/*
 * XREFs of OlmIsFirstRcvRoundComplete @ 0x1C01015EC
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall OlmIsFirstRcvRoundComplete(__int64 a1)
{
  __int64 v1; // rax
  int v2; // eax
  bool result; // al

  v1 = *(_QWORD *)(a1 + 704);
  result = v1 && (v2 = *(_DWORD *)(v1 + 80), (v2 & 2) == 0) && (v2 & 0x4000000) != 0;
  return result;
}
