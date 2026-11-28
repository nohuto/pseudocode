/*
 * XREFs of IppInitializeNeighbor @ 0x1C0096564
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C0096494 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C007C1B4 (IppDereferenceSubInterface.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppInsertNeighbor @ 0x1C0096658 (IppInsertNeighbor.c)
 *     IppMapNeighbor @ 0x1C00969F8 (IppMapNeighbor.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 */

__int64 __fastcall IppInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  size_t v7; // r8
  unsigned __int64 v8; // kr00_8
  __int64 v9; // rax
  volatile signed __int32 *v10; // rcx

  v7 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
  v8 = MEMORY[0xFFFFF78000000008];
  *(_DWORD *)(a1 + 36) = a4;
  *(_DWORD *)(a1 + 24) = v8 / 0x2710 / 0x1F4 - 1;
  memmove((void *)(a1 + 136), a3, v7);
  *(_BYTE *)(a1 + 69) |= 0x80u;
  v9 = IppMapNeighbor(a1);
  if ( (a2 || (a2 = v9) != 0) && !*(_QWORD *)(a2 + 48) )
  {
    v10 = *(volatile signed __int32 **)(a1 + 16);
    if ( v10 != (volatile signed __int32 *)a2 )
    {
      if ( v10 )
        IppDereferenceSubInterface(v10);
      *(_QWORD *)(a1 + 16) = a2;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
    }
    IppInsertNeighbor(a1, a3);
    ++*(_DWORD *)(a1 + 4);
    return a1;
  }
  else
  {
    IppCleanupNeighbor(a1);
    return 0LL;
  }
}
