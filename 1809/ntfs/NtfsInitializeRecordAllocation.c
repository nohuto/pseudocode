/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x1C00F3954
 * Callers:
 *     NtfsUpdateRecordAllocationContext @ 0x1C00F37A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeallocateRecord @ 0x1C01121A4 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C01130C8 (NtfsAllocateRecord.c)
 *     DeleteIndexBuffer @ 0x1C0128128 (DeleteIndexBuffer.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C0173EB0 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01BB900 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01BBC34 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C001325C (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C014C5D4 (NtfsUninitializeRecordAllocation.c)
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
  __int64 Scb; // rax
  unsigned int v20; // r14d
  unsigned int v21; // esi
  unsigned int v22; // r12d
  ULONG LastBackwardRunClear; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // al
  PULONG BitMapBuffer; // [rsp+50h] [rbp-68h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-60h] BYREF
  _WORD v29[4]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v30; // [rsp+70h] [rbp-48h]
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  char *v33; // [rsp+D0h] [rbp+18h]
  ULONG v34; // [rsp+D8h] [rbp+20h] BYREF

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
  v33 = v14;
  v15 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    Bcb = 0LL;
    v29[0] = 2 * *(unsigned __int8 *)(v15 + 9);
    v29[1] = v29[0];
    v30 = v15 + *(unsigned __int16 *)(v15 + 10);
    Scb = NtfsCreateScb(a1, *(_QWORD *)(a2 + 168), *(_DWORD *)v15, (unsigned int)v29, 0, 0LL, (__int64)&a5);
    *v12 = Scb;
    *(_DWORD *)(v11 + 16) = 8 * *(_DWORD *)(v15 + 48);
    if ( !*(_QWORD *)(Scb + 264) )
      NtfsCreateInternalAttributeStream(a1, Scb, 1, 0, (__int64)L"8:", 0LL);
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
      NtfsMapStream(a1, *v12, v21, v22, &Bcb, &BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v22);
      *(_DWORD *)(v11 + 20) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 8 * v22 - 1, &v34);
      if ( LastBackwardRunClear && (v24 = v34, v25 = 8 * v22, v34 + LastBackwardRunClear == (_DWORD)v25) )
      {
        if ( v34 || !v17 )
        {
          v17 = LastBackwardRunClear;
          StartingRunIndex = v34 + 8 * v21;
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
    v26 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v26 = *v14;
    }
    if ( !v26 )
      NtfsUninitializeRecordAllocation(v11, v24, v25, 0LL);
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
