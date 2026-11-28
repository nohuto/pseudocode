/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C00C940C
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     TcpInsertTcb @ 0x1C00542B0 (TcpInsertTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00BEDCC (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00BEE8C (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0145EF8 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0146094 (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
