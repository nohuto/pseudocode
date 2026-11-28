/*
 * XREFs of TcpTcbReassemblyEmptyList @ 0x1C00DEDDC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C0038A3C (TcpTcbReassemblyInsertSegment.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpTcbReassemblyCheckConflicts @ 0x1C0093CA8 (TcpTcbReassemblyCheckConflicts.c)
 *     TcpInjectFin @ 0x1C013F66C (TcpInjectFin.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C01492B4 (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0039AF8 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00DEE90 (TcpTcbReassemblyFreeHeader.c)
 */

char __fastcall TcpTcbReassemblyEmptyList(__int64 a1)
{
  _SLIST_ENTRY **v1; // rax
  _SLIST_ENTRY *v3; // rdi
  _SLIST_ENTRY *v4; // rcx
  __int64 v5; // rax
  int v6; // ecx
  char result; // al

  v1 = *(_SLIST_ENTRY ***)(a1 + 776);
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
    v1 = *(_SLIST_ENTRY ***)(a1 + 776);
  }
  *v1 = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 776) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL) = 0LL;
  *(_WORD *)(*(_QWORD *)(a1 + 776) + 32LL) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 776) + 28LL) = 0;
  v5 = *(_QWORD *)(a1 + 776);
  v6 = -*(_DWORD *)(v5 + 24);
  *(_DWORD *)(v5 + 24) = 0;
  result = _InterlockedExchangeAdd64(&ReassemblySize, v6);
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 776) + 48LL) )
    return TcpTcbSetReassembly(a1, 0);
  return result;
}
