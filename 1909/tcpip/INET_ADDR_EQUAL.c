/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C00CBD5C
 * Callers:
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00C0D0C (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00C0DCC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0145888 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0145A24 (TcpInsertSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
