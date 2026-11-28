/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x1C0114B2C
 * Callers:
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C00BC350 (NtfsAllocateRecord.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00E9E7C (NtfsUpdateRecordAllocationContext.c)
 *     DeleteIndexBuffer @ 0x1C011459C (DeleteIndexBuffer.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C015A85C (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01A0484 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01A07A4 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C000D530 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C013BD7C (NtfsUninitializeRecordAllocation.c)
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG StartingRunIndex,
        __int64 a7)
{
  __int64 v11; // rdi
  __int64 *v12; // r13
  int v13; // ecx
  char *v14; // r15
  __int64 v15; // rbx
  ULONG v16; // r8d
  ULONG v17; // ebx
  __int64 result; // rax
  __int16 *Scb; // rax
  unsigned int v20; // r14d
  unsigned int v21; // esi
  ULONG v22; // r12d
  ULONG LastBackwardRunClear; // eax
  char v24; // al
  PULONG BitMapBuffer; // [rsp+50h] [rbp-68h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-60h] BYREF
  const void *v27[10]; // [rsp+68h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  char *v30; // [rsp+D0h] [rbp+18h]
  ULONG v31; // [rsp+D8h] [rbp+20h] BYREF

  v11 = a7;
  v12 = (__int64 *)(a7 + 8);
  memset((void *)(a7 + 8), 0, 0x28uLL);
  *(_QWORD *)v11 = a2;
  *(_DWORD *)(v11 + 28) = a4;
  *(_DWORD *)(v11 + 32) = a5;
  *(_DWORD *)(v11 + 36) = StartingRunIndex;
  *(_DWORD *)(v11 + 44) = -1;
  v13 = 16;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL) )
    v13 = 0;
  *(_DWORD *)(v11 + 40) = v13;
  v14 = (char *)(a2 + 680);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL) != a2 )
    v14 = (char *)(a2 + 710);
  v30 = v14;
  v15 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    Bcb = 0LL;
    LOWORD(v27[0]) = 2 * *(unsigned __int8 *)(v15 + 9);
    WORD1(v27[0]) = v27[0];
    v27[1] = (const void *)(v15 + *(unsigned __int16 *)(v15 + 10));
    Scb = NtfsCreateScb(a1, *(_QWORD *)(a2 + 168), *(_DWORD *)v15, v27, 0, 0LL, (char *)&a5);
    *v12 = (__int64)Scb;
    *(_DWORD *)(v11 + 16) = 8 * *(_DWORD *)(v15 + 48);
    if ( !*((_QWORD *)Scb + 33) )
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 1, 0, (__int64)L"8:", 0LL);
    *(_DWORD *)(v11 + 20) = 0;
    v20 = *(_DWORD *)(v15 + 48);
    v21 = 0;
    v17 = 0;
    while ( 1 )
    {
      v22 = v20;
      if ( v20 > 0x1000 )
      {
        if ( !(_WORD)v21 )
          NtfsPerformPrefetch(*(PFILE_OBJECT *)(*v12 + 264), v21, 0x10000u);
        v22 = 4096;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapStream(a1, *v12, (LARGE_INTEGER)v21, v22, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v22);
      *(_DWORD *)(v11 + 20) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 8 * v22 - 1, &v31);
      if ( LastBackwardRunClear && v31 + LastBackwardRunClear == 8 * v22 )
      {
        if ( v31 || !v17 )
        {
          v17 = LastBackwardRunClear;
          StartingRunIndex = v31 + 8 * v21;
        }
        else
        {
          v17 += LastBackwardRunClear;
        }
      }
      else
      {
        v17 = 0;
      }
      if ( v20 == v22 )
        break;
      v21 += 4096;
      v20 -= 4096;
    }
    *v14 = 1;
    v24 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v24 = *v14;
    }
    if ( !v24 )
      NtfsUninitializeRecordAllocation(v11);
  }
  else
  {
    *v12 = 0LL;
    v16 = 8 * *(_DWORD *)(v15 + 16);
    *(_DWORD *)(v11 + 16) = v16;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v15 + *(unsigned __int16 *)(v15 + 20)), v16);
    *(_DWORD *)(v11 + 20) = RtlNumberOfClearBits(&BitMapHeader);
    v17 = RtlFindLastBackwardRunClear(&BitMapHeader, *(_DWORD *)(v11 + 16) - 1, &StartingRunIndex);
    *v14 = 1;
  }
  if ( v17 && StartingRunIndex + v17 == *(_DWORD *)(v11 + 16) )
    result = StartingRunIndex - 1;
  else
    result = (unsigned int)(*(_DWORD *)(v11 + 16) - 1);
  *(_DWORD *)(v11 + 24) = result;
  return result;
}
