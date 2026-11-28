/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1C01CD2C4
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPinStream @ 0x1C00EB4D4 (NtfsPinStream.c)
 *     NtfsAddDeallocatedRecords @ 0x1C011AEB0 (NtfsAddDeallocatedRecords.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011D4A0 (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFreeBitmapBuffer @ 0x1C014DF00 (NtfsFreeBitmapBuffer.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C015B39C (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, __int64 *a2, unsigned int a3)
{
  char v6; // di
  __int64 v7; // r13
  __int64 v8; // r12
  int v10; // r15d
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r15
  unsigned int v14; // edi
  ULONG v15; // esi
  ULONG v16; // ebx
  char v17; // bl
  _QWORD *v18; // rsi
  _QWORD *i; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  unsigned int v24; // eax
  unsigned __int64 v25; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *v27; // rcx
  PVOID *v28; // rax
  _QWORD **v29; // rdx
  PVOID *v30; // rcx
  __int64 v31; // r13
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  char v37; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+78h] [rbp-A0h]
  int v42[38]; // [rsp+80h] [rbp-98h] BYREF
  ULONG StartingRunIndex; // [rsp+128h] [rbp+10h]
  int v45; // [rsp+138h] [rbp+20h]

  Bcb = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  memset(v42, 0, 0x58uLL);
  v6 = 0;
  v7 = *a2;
  v8 = *(_QWORD *)(*a2 + 176);
  v41 = v8;
  if ( v7 == *(_QWORD *)(v8 + 48) && a3 < 0x10 )
    return 0;
  v10 = *((_DWORD *)a2 + 7);
  StartingRunIndex = *((_DWORD *)a2 + 9);
  v45 = *((_DWORD *)a2 + 8);
  if ( !a2[1] || !*(_BYTE *)(v7 + 680) )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8LL),
            176,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v42) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        272206,
        v12,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A50004274ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 272206LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
        272206LL);
    }
    if ( !a2[1] && *(_BYTE *)(*(_QWORD *)v42 + 8LL) )
      NtfsUninitializeRecordAllocation(a2);
    if ( !*(_BYTE *)(v7 + 680) )
      NtfsInitializeRecordAllocation(a1, v7, (__int64 *)v42, v10, v45, StartingRunIndex, (__int64)a2);
    NtfsCleanupAttributeContext(v11, v42);
  }
  v13 = a2[1];
  if ( !v13 )
    goto LABEL_63;
  if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, a2[1], 0LL);
  if ( !*(_QWORD *)(v13 + 264) )
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
  v14 = (a3 >> 3) & 0x1FFFF000;
  v15 = a3 & 0x7FFF;
  v16 = (*((_DWORD *)a2 + 4) >> 3) - v14;
  if ( v16 > 0x1000 )
    v16 = 4096;
  NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v16, &Bcb, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
  v17 = 1;
  v6 = NtfsAddDeallocatedRecords(v8, v7, v14, 1, (SIZE_T)&BitMapHeader);
  v37 = v6;
  if ( RtlAreBitsSet(&BitMapHeader, v15, 1u) )
  {
LABEL_63:
    v17 = 0;
  }
  else
  {
    if ( v6 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v37 = 0;
    }
    v18 = (_QWORD *)(a1 + 160);
    for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
    {
      v20 = 0LL;
      if ( i == v18 )
        break;
      v20 = i - 2;
      if ( i[2] == v7 )
        break;
    }
    if ( !v20 )
    {
      v20 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList);
      v21 = *(_QWORD **)(v7 + 552);
      if ( *v21 != v7 + 544 )
        __fastfail(3u);
      *v20 = v7 + 544;
      v20[1] = v21;
      *v21 = v20;
      *(_QWORD *)(v7 + 552) = v20;
      v22 = v20 + 2;
      v23 = *(_QWORD **)(a1 + 168);
      if ( (_QWORD *)*v23 != v18 )
        __fastfail(3u);
      *v22 = v18;
      v20[3] = v23;
      *v23 = v22;
      *(_QWORD *)(a1 + 168) = v22;
      v20[4] = v7;
      *((_DWORD *)v20 + 10) = 32;
      *((_DWORD *)v20 + 11) = 0;
    }
    v24 = *((_DWORD *)v20 + 10);
    if ( *((_DWORD *)v20 + 11) == v24 )
    {
      v25 = 8LL * v24;
      if ( v25 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272418LL);
        ExRaiseStatus(-1073741437);
      }
      if ( (int)v25 + 48 < (unsigned int)v25 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272422LL);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v25 + 48), 0x4246744Eu);
      memset(PoolWithTag, 0, (unsigned int)(v25 + 48));
      memmove(PoolWithTag, v20, ((unsigned int)v25 >> 1) + 48);
      *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v20 + 10);
      v27 = (_QWORD *)*v20;
      v28 = (PVOID *)v20[1];
      if ( *(_QWORD **)(*v20 + 8LL) != v20 || *v28 != v20 )
        __fastfail(3u);
      *v28 = v27;
      v27[1] = v28;
      v29 = (_QWORD **)v20[2];
      v30 = (PVOID *)v20[3];
      if ( v29[1] != v20 + 2 || *v30 != v20 + 2 )
        __fastfail(3u);
      *v30 = v29;
      v29[1] = v30;
      v31 = v7 + 544;
      v32 = *(_QWORD **)(v31 + 8);
      if ( *v32 != v31 )
        __fastfail(3u);
      *PoolWithTag = v31;
      PoolWithTag[1] = v32;
      *v32 = PoolWithTag;
      *(_QWORD *)(v31 + 8) = PoolWithTag;
      v33 = PoolWithTag + 2;
      v34 = *(_QWORD **)(a1 + 168);
      if ( (_QWORD *)*v34 != v18 )
        __fastfail(3u);
      *v33 = v18;
      PoolWithTag[3] = v34;
      *v34 = v33;
      *(_QWORD *)(a1 + 168) = v33;
      if ( *((_DWORD *)v20 + 10) == 32 )
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v20);
      else
        ExFreePoolWithTag(v20, 0);
      v20 = PoolWithTag;
      v8 = v41;
      v17 = 1;
    }
    *((_DWORD *)v20 + (unsigned int)(*((_DWORD *)v20 + 11))++ + 12) = a3;
    v35 = *(_DWORD *)(v8 + 5184);
    if ( (v35 & 1) != 0 )
    {
      v36 = *(_QWORD *)(v8 + 48);
      if ( a3 == *(_DWORD *)(v36 + 672) )
      {
        *(_DWORD *)(v8 + 5184) = v35 & 0xFFFFFFFE;
        *(_DWORD *)(v36 + 672) = 0;
      }
    }
    v6 = v37;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  return v17;
}
