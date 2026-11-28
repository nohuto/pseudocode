/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1C01BBC34
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F3954 (NtfsInitializeRecordAllocation.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0128EE8 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x1C012F75C (NtfsFreeBitmapBuffer.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C014C5D4 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, __int64 *a2, unsigned int a3, int a4)
{
  char v7; // di
  __int64 v8; // r15
  __int64 v9; // r12
  int v11; // r13d
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // r13
  unsigned int v15; // edi
  ULONG v16; // esi
  ULONG v17; // ebx
  char v18; // bl
  _QWORD *v19; // rsi
  _QWORD *i; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned int v27; // r13d
  _QWORD *PoolWithTag; // r12
  _QWORD *v29; // rcx
  PVOID *v30; // rax
  _QWORD *v31; // rdx
  PVOID *v32; // rcx
  __int64 v33; // r15
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rdx
  int v37; // eax
  __int64 v38; // rcx
  char v39; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-A0h]
  __int64 v44[19]; // [rsp+80h] [rbp-98h] BYREF
  ULONG StartingRunIndex; // [rsp+128h] [rbp+10h]
  int v47; // [rsp+138h] [rbp+20h]

  Bcb = 0LL;
  v7 = 0;
  v8 = *a2;
  v9 = *(_QWORD *)(*a2 + 176);
  v43 = v9;
  if ( v8 == *(_QWORD *)(v9 + 48) && a3 < 0x10 )
    return 0;
  v11 = *((_DWORD *)a2 + 7);
  StartingRunIndex = *((_DWORD *)a2 + 9);
  v47 = *((_DWORD *)a2 + 8);
  if ( !a2[1] || !*(_BYTE *)(v8 + 680) )
  {
    memset(v44, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8LL),
            176,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v44) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        272227,
        v13,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A500042763LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 272227LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL),
        272227LL);
    }
    if ( !a2[1] && *(_BYTE *)(v44[0] + 8) )
      NtfsUninitializeRecordAllocation(a2);
    if ( !*(_BYTE *)(v8 + 680) )
      NtfsInitializeRecordAllocation(a1, v8, v44, v11, v47, StartingRunIndex, (__int64)a2);
    NtfsCleanupAttributeContext(v12, v44);
  }
  v14 = a2[1];
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2[1], 0LL, a4);
    if ( !*(_QWORD *)(v14 + 264) )
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
    v15 = (a3 >> 3) & 0x1FFFF000;
    v16 = a3 & 0x7FFF;
    v17 = (*((_DWORD *)a2 + 4) >> 3) - v15;
    if ( v17 > 0x1000 )
      v17 = 4096;
    NtfsPinStream(a1, v14, (LARGE_INTEGER)v15, v17, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v17);
    v18 = 1;
    v7 = NtfsAddDeallocatedRecords(v9, v8, v15, 1, (SIZE_T)&BitMapHeader);
    v39 = v7;
    if ( !RtlAreBitsSet(&BitMapHeader, v16, 1u) )
    {
      if ( v7 )
      {
        NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
        v39 = 0;
      }
      v19 = (_QWORD *)(a1 + 128);
      for ( i = *(_QWORD **)(a1 + 128); ; i = (_QWORD *)*i )
      {
        v21 = 0LL;
        if ( i == v19 )
          break;
        v21 = i - 2;
        if ( i[2] == v8 )
          break;
      }
      if ( !v21 )
      {
        v21 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList);
        v22 = *(_QWORD **)(v8 + 552);
        if ( *v22 != v8 + 544 )
          goto LABEL_59;
        *v21 = v8 + 544;
        v21[1] = v22;
        *v22 = v21;
        *(_QWORD *)(v8 + 552) = v21;
        v23 = v21 + 2;
        v24 = *(_QWORD **)(a1 + 136);
        if ( (_QWORD *)*v24 != v19 )
          goto LABEL_59;
        *v23 = v19;
        v21[3] = v24;
        *v24 = v23;
        *(_QWORD *)(a1 + 136) = v23;
        v21[4] = v8;
        *((_DWORD *)v21 + 10) = 32;
        *((_DWORD *)v21 + 11) = 0;
      }
      v25 = *((unsigned int *)v21 + 10);
      if ( *((_DWORD *)v21 + 11) != (_DWORD)v25 )
      {
LABEL_55:
        *((_DWORD *)v21 + (unsigned int)(*((_DWORD *)v21 + 11))++ + 12) = a3;
        v37 = *(_DWORD *)(v9 + 5168);
        if ( (v37 & 1) != 0 )
        {
          v38 = *(_QWORD *)(v9 + 48);
          if ( a3 == *(_DWORD *)(v38 + 672) )
          {
            *(_DWORD *)(v9 + 5168) = v37 & 0xFFFFFFFE;
            *(_DWORD *)(v38 + 672) = 0;
          }
        }
        v7 = v39;
        goto LABEL_61;
      }
      v26 = 8 * v25;
      if ( v26 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272439LL);
        ExRaiseStatus(-1073741437);
      }
      v27 = v26;
      if ( (int)v26 + 48 < (unsigned int)v26 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272443LL);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)(v26 + 48), 0x4246744Eu);
      memset(PoolWithTag, 0, v27 + 48);
      memmove(PoolWithTag, v21, (v27 >> 1) + 48);
      *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v21 + 10);
      v29 = (_QWORD *)*v21;
      v30 = (PVOID *)v21[1];
      if ( *(_QWORD **)(*v21 + 8LL) == v21 && *v30 == v21 )
      {
        *v30 = v29;
        v29[1] = v30;
        v31 = (_QWORD *)v21[2];
        v32 = (PVOID *)v21[3];
        if ( (_QWORD *)v31[1] == v21 + 2 && *v32 == v21 + 2 )
        {
          *v32 = v31;
          v31[1] = v32;
          v33 = v8 + 544;
          v34 = *(_QWORD **)(v33 + 8);
          if ( *v34 == v33 )
          {
            *PoolWithTag = v33;
            PoolWithTag[1] = v34;
            *v34 = PoolWithTag;
            *(_QWORD *)(v33 + 8) = PoolWithTag;
            v35 = PoolWithTag + 2;
            v36 = *(_QWORD **)(a1 + 136);
            if ( (_QWORD *)*v36 == v19 )
            {
              *v35 = v19;
              PoolWithTag[3] = v36;
              *v36 = v35;
              *(_QWORD *)(a1 + 136) = v35;
              if ( *((_DWORD *)v21 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v21);
              else
                ExFreePoolWithTag(v21, 0);
              v21 = PoolWithTag;
              v9 = v43;
              v18 = 1;
              goto LABEL_55;
            }
          }
        }
      }
LABEL_59:
      __fastfail(3u);
    }
  }
  v18 = 0;
LABEL_61:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  return v18;
}
