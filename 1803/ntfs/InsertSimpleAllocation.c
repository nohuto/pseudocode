/*
 * XREFs of InsertSimpleAllocation @ 0x1C00DBBD8
 * Callers:
 *     AddToIndex @ 0x1C00DE260 (AddToIndex.c)
 *     InsertWithBufferSplit @ 0x1C00E906C (InsertWithBufferSplit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00DBD14 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C01D826C (NtfsRestartDeleteSimpleAllocation.c)
 */

LARGE_INTEGER __fastcall InsertSimpleAllocation(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rbx
  LARGE_INTEGER result; // rax
  LARGE_INTEGER *v11; // [rsp+78h] [rbp-30h]

  v11 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *(_QWORD *)(a4 + 24);
  NtfsPinMappedData(a1, a2, v11[2].QuadPart << *(_BYTE *)(a2 + 709), *(unsigned int *)(a2 + 704), a4);
  NtfsRestartInsertSimpleAllocation(a3);
  result = NtfsWriteLog(
             a1,
             a2,
             *(void **)a4,
             14,
             (__int64 *)v9,
             *(unsigned __int16 *)(v9 + 8),
             15,
             0LL,
             0,
             v11[2].QuadPart << *(_BYTE *)(a2 + 709),
             0,
             (unsigned __int16)v9 - (unsigned __int16)v11,
             *(_DWORD *)(a2 + 704));
  v11[1] = result;
  if ( a5 )
  {
    *(_DWORD *)a5 = *(_DWORD *)(a2 + 640);
    *(_DWORD *)(a5 + 4) = *(_DWORD *)(a4 + 24) - *(_DWORD *)(a4 + 8);
    *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
    result = *(LARGE_INTEGER *)(a4 + 8);
    *(_QWORD *)(a5 + 16) = *(_QWORD *)(result.QuadPart + 16);
  }
  return result;
}
