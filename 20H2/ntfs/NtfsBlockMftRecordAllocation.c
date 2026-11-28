/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1C01F68A4
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C00D5498 (NtfsTryOpenFcb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C01060FC (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsPinStream @ 0x1C012F85C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0158994 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0159A34 (NtfsAddDeallocatedRecords.c)
 *     NtfsFreeBitmapBuffer @ 0x1C015EEC8 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, __int64 *a2, unsigned int a3)
{
  char v6; // di
  __int64 v7; // r13
  __int64 v8; // r12
  int v10; // r15d
  char v11; // al
  __int64 v12; // rcx
  char v13; // r9
  __int64 v14; // r15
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
  unsigned int v25; // eax
  unsigned __int64 v26; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *v28; // rcx
  PVOID *v29; // rax
  _QWORD *v30; // rdx
  PVOID *v31; // rcx
  __int64 v32; // r13
  _QWORD *v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  int v36; // eax
  __int64 v37; // rcx
  char v38; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+78h] [rbp-A0h]
  int v43[38]; // [rsp+80h] [rbp-98h] BYREF
  ULONG v44; // [rsp+128h] [rbp+10h]
  int v46; // [rsp+138h] [rbp+20h]

  Bcb = 0LL;
  BitMapHeader = 0LL;
  memset(v43, 0, 0x58uLL);
  v6 = 0;
  v7 = *a2;
  v8 = *(_QWORD *)(*a2 + 176);
  v42 = v8;
  if ( v7 == *(_QWORD *)(v8 + 48) && a3 < 0x10 )
    return 0;
  BitMapBuffer = 0LL;
  v10 = *((_DWORD *)a2 + 7);
  v44 = *((_DWORD *)a2 + 9);
  v46 = *((_DWORD *)a2 + 8);
  if ( !a2[1] || !*(_BYTE *)(v7 + 680) )
  {
    v11 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8LL),
            0xB0u,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v43);
    v13 = 0;
    if ( !v11 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        272627,
        0,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A5000428F3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 272627LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
        272627LL);
    }
    if ( !a2[1] && *(_BYTE *)(*(_QWORD *)v43 + 8LL) )
      NtfsUninitializeRecordAllocation(a2);
    if ( *(_BYTE *)(v7 + 680) == v13 )
      NtfsInitializeRecordAllocation(a1, v7, (__int64 *)v43, v10, v46, v44, (__int64)a2);
    NtfsCleanupAttributeContext(v12, v43);
  }
  v14 = a2[1];
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2[1], 0LL);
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
    v6 = NtfsAddDeallocatedRecords(v8, v7, v15, 1, (SIZE_T)&BitMapHeader);
    v38 = v6;
    if ( !RtlAreBitsSet(&BitMapHeader, v16, 1u) )
    {
      if ( v6 )
      {
        NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
        v38 = 0;
      }
      v19 = (_QWORD *)(a1 + 160);
      for ( i = *(_QWORD **)(a1 + 160); ; i = (_QWORD *)*i )
      {
        v21 = 0LL;
        if ( i == v19 )
          break;
        v21 = i - 2;
        if ( i[2] == v7 )
          break;
      }
      if ( !v21 )
      {
        v21 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList);
        v22 = *(_QWORD **)(v7 + 552);
        if ( *v22 != v7 + 544 )
          goto LABEL_54;
        *v21 = v7 + 544;
        v21[1] = v22;
        *v22 = v21;
        *(_QWORD *)(v7 + 552) = v21;
        v23 = v21 + 2;
        v24 = *(_QWORD **)(a1 + 168);
        if ( (_QWORD *)*v24 != v19 )
          goto LABEL_54;
        *v23 = v19;
        v21[3] = v24;
        *v24 = v23;
        *(_QWORD *)(a1 + 168) = v23;
        v21[4] = v7;
        *((_DWORD *)v21 + 10) = 32;
        *((_DWORD *)v21 + 11) = 0;
      }
      v25 = *((_DWORD *)v21 + 10);
      if ( *((_DWORD *)v21 + 11) != v25 )
      {
LABEL_50:
        *((_DWORD *)v21 + (unsigned int)(*((_DWORD *)v21 + 11))++ + 12) = a3;
        v36 = *(_DWORD *)(v8 + 5256);
        if ( (v36 & 1) != 0 )
        {
          v37 = *(_QWORD *)(v8 + 48);
          if ( a3 == *(_DWORD *)(v37 + 672) )
          {
            *(_DWORD *)(v8 + 5256) = v36 & 0xFFFFFFFE;
            *(_DWORD *)(v37 + 672) = 0;
          }
        }
        v6 = v38;
        goto LABEL_59;
      }
      v26 = 8LL * v25;
      if ( v26 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272839LL);
        ExRaiseStatus(-1073741437);
      }
      if ( (int)v26 + 48 < (unsigned int)v26 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272843LL);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v26 + 48), 0x4246744Eu);
      memset(PoolWithTag, 0, (unsigned int)(v26 + 48));
      memmove(PoolWithTag, v21, ((unsigned int)v26 >> 1) + 48);
      *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v21 + 10);
      v28 = (_QWORD *)*v21;
      v29 = (PVOID *)v21[1];
      if ( *(_QWORD **)(*v21 + 8LL) == v21 && *v29 == v21 )
      {
        *v29 = v28;
        v28[1] = v29;
        v30 = (_QWORD *)v21[2];
        v31 = (PVOID *)v21[3];
        if ( (_QWORD *)v30[1] == v21 + 2 && *v31 == v21 + 2 )
        {
          *v31 = v30;
          v30[1] = v31;
          v32 = v7 + 544;
          v33 = *(_QWORD **)(v32 + 8);
          if ( *v33 == v32 )
          {
            *PoolWithTag = v32;
            PoolWithTag[1] = v33;
            *v33 = PoolWithTag;
            *(_QWORD *)(v32 + 8) = PoolWithTag;
            v34 = PoolWithTag + 2;
            v35 = *(_QWORD **)(a1 + 168);
            if ( (_QWORD *)*v35 == v19 )
            {
              *v34 = v19;
              PoolWithTag[3] = v35;
              *v35 = v34;
              *(_QWORD *)(a1 + 168) = v34;
              if ( *((_DWORD *)v21 + 10) == 32 )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v21);
              else
                ExFreePoolWithTag(v21, 0);
              v21 = PoolWithTag;
              v8 = v42;
              v18 = 1;
              goto LABEL_50;
            }
          }
        }
      }
LABEL_54:
      __fastfail(3u);
    }
  }
  v18 = 0;
LABEL_59:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  return v18;
}
