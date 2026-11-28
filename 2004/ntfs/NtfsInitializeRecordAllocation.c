/*
 * XREFs of NtfsInitializeRecordAllocation @ 0x1C011F30C
 * Callers:
 *     DeleteIndexBuffer @ 0x1C010D1E8 (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0120B44 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeallocateRecord @ 0x1C014771C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C014C8E0 (NtfsAllocateRecord.c)
 *     NtfsMountVolume @ 0x1C0194D70 (NtfsMountVolume.c)
 *     NtfsReserveMftRecord @ 0x1C01A0104 (NtfsReserveMftRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F54AC (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F57E4 (NtfsBlockMftRecordAllocation.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0018820 (NtfsPerformPrefetch.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C010D544 (NtfsUninitializeRecordAllocation.c)
 *     NtfsMapStream @ 0x1C012A1F8 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsInitializeRecordAllocation(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        ULONG a6,
        __int64 a7)
{
  int v7; // esi
  __int64 v8; // rbx
  int v9; // ecx
  char *v10; // r15
  __int64 v11; // rdi
  ULONG v12; // r8d
  ULONG v13; // edi
  __int64 result; // rax
  __int64 Scb; // rax
  unsigned int v16; // r14d
  unsigned int v17; // esi
  unsigned int v18; // r12d
  ULONG v19; // r13d
  ULONG LastBackwardRunClear; // eax
  char v21; // al
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-60h] BYREF
  __int128 v23; // [rsp+68h] [rbp-50h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  PULONG BitMapBuffer; // [rsp+D0h] [rbp+18h] BYREF
  ULONG StartingRunIndex; // [rsp+D8h] [rbp+20h] BYREF

  v7 = a1;
  v8 = a7;
  BitMapHeader = 0LL;
  StartingRunIndex = 0;
  *(_QWORD *)(a7 + 8) = 0LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_DWORD *)(v8 + 24) = 0;
  *(_DWORD *)(v8 + 40) = 0;
  *(_QWORD *)v8 = a2;
  *(_DWORD *)(v8 + 28) = a4;
  *(_DWORD *)(v8 + 32) = a5;
  *(_DWORD *)(v8 + 36) = a6;
  *(_DWORD *)(v8 + 44) = -1;
  v9 = 16;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL) )
    v9 = 0;
  *(_DWORD *)(v8 + 40) = v9;
  v10 = (char *)(a2 + 680);
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL) != a2 )
    v10 = (char *)(a2 + 710);
  v11 = *a3;
  if ( *(_BYTE *)(*a3 + 8) )
  {
    v23 = 0LL;
    LOBYTE(a5) = 0;
    BitMapBuffer = 0LL;
    Bcb = 0LL;
    a6 = 0;
    LOWORD(v23) = 2 * *(unsigned __int8 *)(v11 + 9);
    WORD1(v23) = v23;
    *((_QWORD *)&v23 + 1) = v11 + *(unsigned __int16 *)(v11 + 10);
    Scb = NtfsCreateScb(v7, *(_QWORD *)(a2 + 168), *(_DWORD *)v11, (unsigned int)&v23, 0, 0LL, (__int64)&a5);
    *(_QWORD *)(v8 + 8) = Scb;
    *(_DWORD *)(v8 + 16) = 8 * *(_DWORD *)(v11 + 48);
    if ( !*(_QWORD *)(Scb + 264) )
      NtfsCreateInternalAttributeStream(v7, (__int64)L"8:", 0LL);
    *(_DWORD *)(v8 + 20) = 0;
    v16 = *(_DWORD *)(v11 + 48);
    v17 = 0;
    v13 = 0;
    while ( 1 )
    {
      v18 = v16;
      if ( v16 > 0x1000 )
      {
        if ( !(_WORD)v17 )
          NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(v8 + 8) + 264LL), v17, 0x10000u);
        v18 = 4096;
      }
      v19 = 8 * v18;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapStream(a1, *(_QWORD *)(v8 + 8), v17, v18, &Bcb, &BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v19);
      *(_DWORD *)(v8 + 20) += RtlNumberOfClearBits(&BitMapHeader);
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v19 - 1, &a6);
      if ( LastBackwardRunClear && LastBackwardRunClear + a6 == v19 )
      {
        if ( a6 || !v13 )
        {
          v13 = LastBackwardRunClear;
          StartingRunIndex = a6 + 8 * v17;
        }
        else
        {
          v13 += LastBackwardRunClear;
        }
      }
      else
      {
        v13 = 0;
      }
      if ( v16 == v18 )
        break;
      v17 += 4096;
      v16 -= 4096;
    }
    *v10 = 1;
    v21 = 1;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v21 = *v10;
    }
    if ( !v21 )
      NtfsUninitializeRecordAllocation((__int64 *)v8);
  }
  else
  {
    *(_QWORD *)(v8 + 8) = 0LL;
    v12 = 8 * *(_DWORD *)(v11 + 16);
    *(_DWORD *)(v8 + 16) = v12;
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(v11 + *(unsigned __int16 *)(v11 + 20)), v12);
    *(_DWORD *)(v8 + 20) = RtlNumberOfClearBits(&BitMapHeader);
    v13 = RtlFindLastBackwardRunClear(&BitMapHeader, *(_DWORD *)(v8 + 16) - 1, &StartingRunIndex);
    *v10 = 1;
  }
  if ( v13 && StartingRunIndex + v13 == *(_DWORD *)(v8 + 16) )
    result = StartingRunIndex - 1;
  else
    result = (unsigned int)(*(_DWORD *)(v8 + 16) - 1);
  *(_DWORD *)(v8 + 24) = result;
  return result;
}
