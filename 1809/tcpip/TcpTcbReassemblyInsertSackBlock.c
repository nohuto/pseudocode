/*
 * XREFs of TcpTcbReassemblyInsertSackBlock @ 0x1C014928C
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0038A3C (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbReassemblyInsertSackBlock(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL);
    result = *(_QWORD *)(a1 + 776);
    *(_QWORD *)(result + 16) = a2;
  }
  return result;
}
