/*
 * XREFs of InsertSimpleAllocation @ 0x1C00D8CAC
 * Callers:
 *     AddToIndex @ 0x1C00E6BC8 (AddToIndex.c)
 *     InsertWithBufferSplit @ 0x1C011C4AC (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 */

LARGE_INTEGER __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, const void **a3, __int64 a4, __int64 a5)
{
  LARGE_INTEGER *v9; // r15
  unsigned __int16 *v10; // rdi
  const void *v11; // rdx
  LARGE_INTEGER result; // rax

  v9 = *(LARGE_INTEGER **)(a4 + 8);
  v10 = *(unsigned __int16 **)(a4 + 24);
  NtfsPinMappedData(a1, a2, v9[2].QuadPart << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), a4);
  memmove((char *)v10 + *((unsigned __int16 *)a3 + 4), v10, (size_t)&v9[3] + (unsigned int)v9[3].HighPart - (_QWORD)v10);
  if ( *((__int16 *)a3 + 6) >= 0 )
  {
    memmove(v10, a3, *((unsigned __int16 *)a3 + 4));
  }
  else
  {
    memmove(v10, a3, 0x10uLL);
    memmove(v10 + 8, a3[2], *((unsigned __int16 *)a3 + 5));
    v11 = a3[3];
    if ( v11 )
      memmove((char *)v10 + *(unsigned __int16 *)a3, v11, *((unsigned __int16 *)a3 + 1));
    v10[6] &= ~0x8000u;
  }
  v9[3].HighPart += *((unsigned __int16 *)a3 + 4);
  result = NtfsWriteLog(
             a1,
             a2,
             *(void **)a4,
             14,
             (__int64 *)v10,
             v10[4],
             15,
             0LL,
             0,
             v9[2].QuadPart << *(_BYTE *)(a2 + 709),
             0,
             (unsigned __int16)v10 - (unsigned __int16)v9,
             *(_DWORD *)(a2 + 704));
  v9[1] = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 644);
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(a4 + 24) - *(_DWORD *)(a4 + 8);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    result = *(LARGE_INTEGER *)(a4 + 8);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result.QuadPart + 16);
  }
  return result;
}
