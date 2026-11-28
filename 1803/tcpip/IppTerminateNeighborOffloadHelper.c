/*
 * XREFs of IppTerminateNeighborOffloadHelper @ 0x1C016D900
 * Callers:
 *     IppUpdatePathOffloadComplete @ 0x1C015F9B4 (IppUpdatePathOffloadComplete.c)
 *     IppTerminateNeighborOffload @ 0x1C016D7DC (IppTerminateNeighborOffload.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall IppTerminateNeighborOffloadHelper(__int64 a1, __int64 a2, PSLIST_ENTRY *a3)
{
  __int64 v6; // rdi
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  PSLIST_ENTRY result; // rax

  v6 = 0LL;
  do
  {
    v7 = *(_DWORD *)(a1 + 160);
    LOBYTE(v8) = v7;
    if ( (v7 & 7) != 2 || (v7 & 0x7FFFFFF0) != 0x10 || a2 && !*(_QWORD *)(a2 + 56) )
      break;
    v8 = v7 & 0xFFFFFFF8 | 3;
  }
  while ( v7 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 160), v8, v7) );
  result = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 128)) - 2;
  *((_QWORD *)&result[4].Next + 1) = a2 == 0;
  *((_QWORD *)&result->Next + 1) = *a3;
  result[1].Next = (_SLIST_ENTRY *)a2;
  *a3 = result;
  if ( (v8 & 7) == 3 )
  {
    LOBYTE(result->Next) = 3;
    WORD1(result->Next) = 164;
    v6 = a1 + 144;
    *((_DWORD *)&result[9].Next + 2) = 12;
  }
  else
  {
    result[4].Next = (_SLIST_ENTRY *)a1;
    WORD1(result->Next) = 152;
    LOBYTE(result->Next) = 4;
  }
  *((_QWORD *)&result[3].Next + 1) = v6;
  return result;
}
