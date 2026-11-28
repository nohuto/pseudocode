/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C0091538
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C00089B0 (TcpTcbReassemblyInsertSegment.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C010ADE0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00915EC (TcpTcbReassemblyFreeHeader.c)
 */

__int16 __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _SLIST_ENTRY **v1; // rax
  _SLIST_ENTRY *v3; // rdi
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rax
  int v6; // ecx
  __int16 result; // ax

  v1 = *(_SLIST_ENTRY ***)(a1 + 712);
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
    v1 = *(_SLIST_ENTRY ***)(a1 + 712);
  }
  *v1 = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 712) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 712) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL) = 0;
  v5 = *(_QWORD *)(a1 + 712);
  v6 = -*(_DWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 24) = 0;
  result = _InterlockedExchangeAdd64(&ReassemblySize, v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) )
    return TcpTcbSetReassembly(a1, 0);
  return result;
}
