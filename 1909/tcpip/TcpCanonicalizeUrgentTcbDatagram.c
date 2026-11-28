/*
 * XREFs of TcpCanonicalizeUrgentTcbDatagram @ 0x1C014AA30
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C003E15C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertSegment @ 0x1C003E700 (TcpTcbReassemblyInsertSegment.c)
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     TcpFindUrgentBoundary @ 0x1C014ACE0 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpCanonicalizeUrgentTcbDatagram(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        unsigned int a4,
        unsigned int a5,
        char *a6)
{
  unsigned int v10; // r15d
  unsigned int UrgentBoundary; // esi
  ULONG v13; // ebx
  __int64 v14; // rdi
  unsigned int v15; // r12d
  ULONG v16; // ecx
  __int64 v17; // rcx
  ULONG v18; // eax
  _QWORD *v19; // rbx
  __int64 v20; // rax

  v10 = a4 + a5;
  UrgentBoundary = TcpFindUrgentBoundary(a1, a5, a4);
  if ( a5 == UrgentBoundary )
    return a4 + (unsigned int)TcpTcbReassemblyRetrieveSegments(a1, (__int64)a2, (_QWORD **)a3, a5, a4 + a5, a6);
  v13 = UrgentBoundary - a5;
  v14 = *a2;
  v15 = UrgentBoundary - a5;
  while ( 1 )
  {
    v16 = *(_DWORD *)(*(_QWORD *)(v14 + 8) + 24LL);
    if ( v16 > v13 )
      break;
    v14 = *(_QWORD *)v14;
    v13 -= v16;
  }
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v14 + 8), v13);
  TcpTcbReassemblyInsertSegment(a1, v14, UrgentBoundary, *a6 & 0xFE);
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v14 + 8), v13, 0);
  v17 = *(_QWORD *)(v14 + 8);
  *a3 = v14;
  v18 = *(_DWORD *)(v17 + 24) - v13;
  *(_DWORD *)(v17 + 24) = v13;
  *(_DWORD *)(v17 + 88) += v18;
  v19 = *(_QWORD **)v14;
  *(_QWORD *)v14 = 0LL;
  while ( v19 )
  {
    TcpTcbReassemblyInsertSegment(a1, (__int64)v19, UrgentBoundary, *a6 & 0xFE);
    v20 = v19[1];
    v19 = (_QWORD *)*v19;
    UrgentBoundary += *(_DWORD *)(v20 + 24);
  }
  if ( (*a6 & 1) != 0 )
  {
    *a6 &= ~1u;
    TcpTcbReassemblyInsertSegment(a1, 0LL, v10, 1);
  }
  return v15;
}
