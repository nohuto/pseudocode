/*
 * XREFs of AddToIndex @ 0x1C00E6BC8
 * Callers:
 *     DeleteFromIndex @ 0x1C00D84A4 (DeleteFromIndex.c)
 *     NtfsAddIndexEntry @ 0x1C00E6914 (NtfsAddIndexEntry.c)
 *     NtOfsAddRecords @ 0x1C0103284 (NtOfsAddRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsChangeAttributeSize @ 0x1C00D8C08 (NtfsChangeAttributeSize.c)
 *     InsertSimpleAllocation @ 0x1C00D8CAC (InsertSimpleAllocation.c)
 *     FindMoveableIndexRoot @ 0x1C00DAB3C (FindMoveableIndexRoot.c)
 *     PushIndexRoot @ 0x1C011BD84 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C011C4AC (InsertWithBufferSplit.c)
 *     InsertSimpleRoot @ 0x1C0140F50 (InsertSimpleRoot.c)
 *     NtfsGrowLookupStack @ 0x1C020B80C (NtfsGrowLookupStack.c)
 */

char __fastcall AddToIndex(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  char v11; // r12
  __int64 v12; // r13
  __int64 MoveableIndexRoot; // r12
  unsigned __int16 v14; // dx
  __int64 v15; // rdi
  __int64 v16; // r12
  char v18; // [rsp+70h] [rbp-58h]
  char v19; // [rsp+71h] [rbp-57h]
  unsigned __int64 v20; // [rsp+78h] [rbp-50h] BYREF
  __int64 v21; // [rsp+80h] [rbp-48h]
  PVOID P; // [rsp+E0h] [rbp+18h]

  P = a3;
  v21 = *(_QWORD *)(a2 + 168);
  v20 = *(_QWORD *)(a4 + 304);
  v18 = 0;
  v19 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 0x100) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFEFF);
  if ( (*(_DWORD *)(a2 + 184) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x40u);
  v9 = (__int64)a3;
  v10 = v20;
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = v19;
      *(_QWORD *)(a4 + 304) = v10;
      if ( v10 == *(_QWORD *)(a4 + 96) )
        break;
      if ( *(_WORD *)(v9 + 8) <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v10 + 16) + 8LL)
                                                  - *(_WORD *)(*(_QWORD *)(v10 + 16) + 4LL)) )
      {
        InsertSimpleAllocation(a1, a2, (const void **)v9, v10, a5);
        goto LABEL_27;
      }
      v16 = InsertWithBufferSplit(a1, a2, a5);
      if ( v18 )
        ExFreePoolWithTag((PVOID)v9, 0);
      a5 = 0LL;
      v9 = v16;
      P = (PVOID)v16;
      v18 = 1;
      v10 -= 64LL;
      v20 = v10;
    }
    v12 = *(_QWORD *)(v10 + 8);
    MoveableIndexRoot = *(_QWORD *)a4;
    if ( a6 )
      MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v14 = *(_WORD *)(v9 + 8);
    if ( v14 <= (unsigned __int16)(*(_WORD *)(v12 + 28) - *(_WORD *)(v12 + 24))
      || *(_DWORD *)(MoveableIndexRoot + 4) + (unsigned int)v14 < *(_DWORD *)(*(_QWORD *)(a2 + 176) + 344LL) )
    {
      break;
    }
    v10 += 64LL;
    v20 = v10;
    if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
    {
      NtfsGrowLookupStack(a1, a2, a4, &v20);
      v10 = v20;
    }
    PushIndexRoot(a1, a2, a4);
    v19 = 1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 704));
  v15 = v21;
  while ( !NtfsChangeAttributeSize(
             a1,
             v15,
             *(_DWORD *)(MoveableIndexRoot + 4) + *(unsigned __int16 *)(v9 + 8),
             (__int64 *)a4) )
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
  InsertSimpleRoot(a1);
  v11 = v19;
  if ( a5 )
    *(_DWORD *)(a5 + 4) = 0;
LABEL_27:
  if ( (*(_DWORD *)(a2 + 184) & 0x40) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFFBF);
  if ( v18 )
    ExFreePoolWithTag(P, 0);
  return v11;
}
