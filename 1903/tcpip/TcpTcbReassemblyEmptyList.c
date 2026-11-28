/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C00C40BC
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0057ED4 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1C006230C (TcpTcbReassemblyCheckConflicts.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpInjectFin @ 0x1C01415DC (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C014AE58 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C00586B0 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00C4170 (TcpTcbReassemblyFreeHeader.c)
 */

char __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _SLIST_ENTRY **v1; // rax
  _SLIST_ENTRY *v3; // rdi
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rax
  int v6; // ecx
  char result; // al

  v1 = *(_SLIST_ENTRY ***)(a1 + 736);
  v3 = *v1;
  if ( *v1 )
  {
    do
    {
      v4 = v3;
      v3 = v3->Next;
      TcpTcbReassemblyFreeHeader(v4);
    }
    while ( v3 );
    v1 = *(_SLIST_ENTRY ***)(a1 + 736);
  }
  *v1 = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 736) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 736) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 736) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 736) + 28LL) = 0;
  v5 = *(_QWORD *)(a1 + 736);
  v6 = -*(_DWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 24) = 0;
  result = _InterlockedExchangeAdd64(&ReassemblySize, v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 736) + 48LL) )
    return TcpTcbSetReassembly(a1, 0);
  return result;
}
