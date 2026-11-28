/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C002357C
 * Callers:
 *     TcpInsertTcb @ 0x1C00038F0 (TcpInsertTcb.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0023468 (TcpFindAndReferenceTcbHelper.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0110164 (TcpFindAndReferenceSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0110354 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C01104E8 (TcpInsertSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C0110FBC (TcpFindAndReferenceTimeWaitTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
