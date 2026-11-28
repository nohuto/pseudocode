/*
 * XREFs of AddToIndex @ 0x1C00DE260
 * Callers:
 *     DeleteFromIndex @ 0x1C00DB498 (DeleteFromIndex.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     FindMoveableIndexRoot @ 0x1C00D13EC (FindMoveableIndexRoot.c)
 *     InsertSimpleAllocation @ 0x1C00DBBD8 (InsertSimpleAllocation.c)
 *     InsertWithBufferSplit @ 0x1C00E906C (InsertWithBufferSplit.c)
 *     NtfsChangeAttributeSize @ 0x1C00EFED4 (NtfsChangeAttributeSize.c)
 *     InsertSimpleRoot @ 0x1C0112E38 (InsertSimpleRoot.c)
 *     PushIndexRoot @ 0x1C0116C98 (PushIndexRoot.c)
 *     NtfsGrowLookupStack @ 0x1C01D7F30 (NtfsGrowLookupStack.c)
 */

char __fastcall AddToIndex(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5, char a6)
{
  _WORD *v9; // r14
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
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFEFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x40u);
  v9 = a3;
  v10 = v20;
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = v19;
      *(_QWORD *)(a4 + 304) = v10;
      if ( v10 == *(_QWORD *)(a4 + 96) )
        break;
      if ( v9[4] <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v10 + 16) + 8LL) - *(_WORD *)(*(_QWORD *)(v10 + 16) + 4LL)) )
      {
        InsertSimpleAllocation(a1, a2, v9, v10, a5);
        goto LABEL_23;
      }
      v16 = InsertWithBufferSplit(a1, a2, a5);
      if ( v18 )
        ExFreePoolWithTag(v9, 0);
      a5 = 0LL;
      v9 = (_WORD *)v16;
      P = (PVOID)v16;
      v18 = 1;
      v10 -= 64LL;
      v20 = v10;
    }
    v12 = *(_QWORD *)(v10 + 8);
    MoveableIndexRoot = *(_QWORD *)a4;
    if ( a6 )
      MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v14 = v9[4];
    if ( v14 <= (unsigned __int16)(*(_WORD *)(v12 + 28) - *(_WORD *)(v12 + 24))
      || *(_DWORD *)(MoveableIndexRoot + 4) + (unsigned int)v14 < *(_DWORD *)(*(_QWORD *)(a2 + 176) + 336LL) )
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
  while ( !(unsigned __int8)NtfsChangeAttributeSize(
                              a1,
                              v15,
                              *(_DWORD *)(MoveableIndexRoot + 4) + (unsigned int)(unsigned __int16)v9[4],
                              a4) )
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
  InsertSimpleRoot(a1);
  v11 = v19;
  if ( a5 )
    *(_DWORD *)(a5 + 4) = 0;
LABEL_23:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFFBF);
  if ( v18 )
    ExFreePoolWithTag(P, 0);
  return v11;
}
