/*
 * XREFs of IppChangePathOffloadMappingComplete @ 0x1C015EF3C
 * Callers:
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C016CA50 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016D418 (IppInitiateNeighborOffloadHelper.c)
 * Callees:
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppInvalidatePathOffloadHelper @ 0x1C015F570 (IppInvalidatePathOffloadHelper.c)
 *     IppIsPathOffloadable @ 0x1C015F5BC (IppIsPathOffloadable.c)
 *     IppUpdatePathOffloadHelper @ 0x1C015FBF0 (IppUpdatePathOffloadHelper.c)
 *     IppTerminateNeighborOffload @ 0x1C016D7DC (IppTerminateNeighborOffload.c)
 */

__int64 __fastcall IppChangePathOffloadMappingComplete(__int64 a1, __int64 a2, int a3)
{
  int v3; // r10d
  signed __int32 v6; // r9d
  unsigned int v7; // ebx
  PSLIST_ENTRY v8; // rax
  int v9; // ebx
  PSLIST_ENTRY v10; // rdx
  bool v11; // zf
  __int64 result; // rax

  v3 = a3;
  do
  {
    v6 = *(_DWORD *)(a1 + 44);
    if ( (v6 & 0x7FFFFFF0) != 0 )
    {
      if ( v3 >= 0 && (unsigned __int8)IppIsPathOffloadable(a1, a2) )
        v7 = v6 & 0xFFFFFFF8 | 4;
      else
        v7 = v6 & 0xFFFFFFF8 | 6;
    }
    else
    {
      v7 = v6 & 0xFFFFFFF8 | 3;
    }
  }
  while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 44), v7, v6) );
  v8 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 64));
  v9 = v7 & 7;
  v10 = v8 - 2;
  switch ( v9 )
  {
    case 4:
      IppUpdatePathOffloadHelper(a1, a2, &v8[-2]);
      break;
    case 6:
      IppInvalidatePathOffloadHelper(a1, v10);
      break;
    case 3:
      LOBYTE(v10->Next) = *(_BYTE *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL) + 40LL) + 88LL);
      WORD1(v10->Next) = 160;
      *((_DWORD *)&v10[9].Next + 2) = 8;
      *((_QWORD *)&v10[3].Next + 1) = a1 + 80;
      IppTerminateNeighborOffload(&v8[-2]);
      break;
  }
  v11 = *(_DWORD *)(a1 + 136) == 0;
  *(_DWORD *)(a1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v11 )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    IppCleanupPathForReuse(a1);
    return FsbFree(a1);
  }
  return result;
}
