/*
 * XREFs of NtfsDeallocateRecord @ 0x1C00BB540
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C00BB12C (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x1C011459C (DeleteIndexBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B9C4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00BB4E0 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0114B2C (NtfsInitializeRecordAllocation.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C013BD7C (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  __int64 v7; // rdi
  __int64 v8; // rsi
  int v9; // ecx
  ULONG v10; // eax
  int v11; // r12d
  __int64 v12; // rbx
  __int64 v13; // r13
  __int64 v14; // rsi
  ULONG v15; // ebx
  unsigned int v16; // r12d
  int v17; // r9d
  _SLIST_ENTRY *v18; // r12
  _SLIST_ENTRY *i; // rax
  PSLIST_ENTRY v20; // rsi
  PSLIST_ENTRY *v21; // rcx
  _SLIST_ENTRY *v22; // rax
  _SLIST_ENTRY **v23; // rcx
  __int64 v24; // rax
  ULONG v25; // ebx
  ULONG v26; // esi
  signed int v27; // ecx
  __int64 v28; // rbx
  ULONG LastBackwardRunClear; // eax
  unsigned int v30; // ebx
  __int64 v31; // r8
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  ULONG *v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // ebx
  _SLIST_ENTRY *PoolWithTag; // rax
  size_t v39; // r8
  _SLIST_ENTRY *v40; // rbx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY *v42; // rax
  _SLIST_ENTRY *v43; // rdx
  PSLIST_ENTRY *v44; // rcx
  _SLIST_ENTRY **v45; // rcx
  _SLIST_ENTRY *v46; // rax
  _SLIST_ENTRY **v47; // rcx
  signed __int64 v48; // rdx
  bool v49; // zf
  signed __int64 v50; // rsi
  __int64 v51; // rsi
  int v52; // edx
  signed __int64 v53; // rcx
  bool v54; // zf
  signed __int64 v55; // r12
  int v57; // [rsp+28h] [rbp-F0h]
  int v58; // [rsp+30h] [rbp-E8h]
  int v59; // [rsp+38h] [rbp-E0h]
  int v60; // [rsp+40h] [rbp-D8h]
  PVOID Bcb; // [rsp+70h] [rbp-A8h] BYREF
  unsigned int v62; // [rsp+78h] [rbp-A0h]
  ULONG StartingRunIndex; // [rsp+7Ch] [rbp-9Ch] BYREF
  ULONG v64; // [rsp+80h] [rbp-98h]
  ULONG v65[2]; // [rsp+88h] [rbp-90h] BYREF
  int v66; // [rsp+90h] [rbp-88h]
  unsigned int v67; // [rsp+94h] [rbp-84h]
  _DWORD v68[2]; // [rsp+98h] [rbp-80h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-78h] BYREF
  PULONG BitMapBuffer[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-58h]
  __int64 v72; // [rsp+C8h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-48h] BYREF
  char v74; // [rsp+128h] [rbp+10h] BYREF
  ULONG FromIndex; // [rsp+130h] [rbp+18h]
  __int64 *v76; // [rsp+138h] [rbp+20h]

  v76 = a4;
  FromIndex = a3;
  v67 = 0;
  Bcb = 0LL;
  v7 = *(_QWORD *)a2;
  v72 = *(_QWORD *)a2;
  if ( a3 < 0x10 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271354, 0, v57);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD1000423FALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271354LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271354LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v62 = 0;
  v8 = *(_QWORD *)(v7 + 176);
  v71 = v8;
  v9 = *(_DWORD *)(a2 + 28);
  v66 = v9;
  v10 = *(_DWORD *)(a2 + 36);
  v64 = v10;
  v11 = *(_DWORD *)(a2 + 32);
  v12 = 680LL;
  if ( *(_QWORD *)(v8 + 48) != v7 )
    v12 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*a4 + 8) )
    {
      NtfsUninitializeRecordAllocation(a2);
      v9 = v66;
    }
    v10 = v64;
  }
  if ( !*(_BYTE *)(v12 + v7) )
    NtfsInitializeRecordAllocation(a1, v7, (int)a4, v9, v11, v10, a2);
  v13 = *(_QWORD *)(a2 + 8);
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    if ( v7 != *(_QWORD *)(v8 + 48) )
      NtfsSnapshotScb(a1, v13);
    if ( !*(_QWORD *)(v13 + 264) )
      NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
    v14 = (FromIndex >> 3) & 0x1FFFF000;
    v62 = v14;
    v15 = FromIndex & 0x7FFF;
    v65[0] = v15;
    v16 = (*(_DWORD *)(a2 + 16) >> 3) - v14;
    if ( v16 > 0x1000 )
      v16 = 4096;
    NtfsPinStream(a1, v13, (unsigned int)v14, v16, &Bcb, BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], 8 * v16);
    if ( !RtlAreBitsSet(&BitMapHeader, v15, 1u) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 271552, v17, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, *v76, (_LIST_ENTRY *)0xAA000424C0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 271554LL);
      v67 = -1073741774;
      goto LABEL_36;
    }
    v68[0] = v15;
    v68[1] = 1;
    NtfsWriteLog(a1, v13, (_DWORD)Bcb, 22, (__int64)v68, 8, 21, (__int64)v68, 8, v14, 0, 0, v16);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*v76 + *(unsigned __int16 *)(*v76 + 20)), *(_DWORD *)(a2 + 16));
    v74 = *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)FromIndex >> 3)) & ~BitMask[FromIndex & 7];
  }
  v18 = (_SLIST_ENTRY *)(a1 + 128);
  for ( i = *(_SLIST_ENTRY **)(a1 + 128); ; i = i->Next )
  {
    v20 = 0LL;
    if ( i == v18 )
      break;
    v20 = i - 1;
    if ( i[1].Next == (_SLIST_ENTRY *)v7 )
      break;
  }
  if ( !v20 )
  {
    ++dword_1C008BF14;
    v20 = ExpInterlockedPopEntrySList(&NtfsDeallocatedRecordsLookasideList);
    if ( !v20 )
    {
      ++dword_1C008BF18;
      v20 = (PSLIST_ENTRY)_guard_dispatch_icall_fptr();
    }
    v21 = *(PSLIST_ENTRY **)(v7 + 552);
    if ( *v21 != (PSLIST_ENTRY)(v7 + 544) )
      __fastfail(3u);
    v20->Next = (_SLIST_ENTRY *)(v7 + 544);
    *((_QWORD *)&v20->Next + 1) = v21;
    *v21 = v20;
    *(_QWORD *)(v7 + 552) = v20;
    v22 = v20 + 1;
    v23 = *(_SLIST_ENTRY ***)(a1 + 136);
    if ( *v23 != v18 )
      __fastfail(3u);
    v22->Next = v18;
    *((_QWORD *)&v20[1].Next + 1) = v23;
    *v23 = v22;
    *(_QWORD *)(a1 + 136) = v22;
    v20[2].Next = (_SLIST_ENTRY *)v7;
    *((_DWORD *)&v20[2].Next + 2) = 32;
    *((_DWORD *)&v20[2].Next + 3) = 0;
  }
  v24 = *((unsigned int *)&v20[2].Next + 2);
  if ( *((_DWORD *)&v20[2].Next + 3) == (_DWORD)v24 )
  {
    v35 = (ULONG *)(8 * v24);
    BitMapBuffer[1] = v35;
    v36 = -1;
    if ( (unsigned __int64)v35 <= 0xFFFFFFFF )
      v36 = (unsigned int)v35;
    v68[0] = v36;
    if ( (unsigned __int64)v35 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 271649LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v36 + 48 < v36 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 271653LL);
      ExRaiseStatus(-1073741437);
    }
    v37 = v36 + 48;
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, v36 + 48, 0x4246744Eu);
    v39 = v37;
    v40 = PoolWithTag;
    memset(PoolWithTag, 0, v39);
    memmove(v40, v20, (unsigned int)((v68[0] >> 1) + 48));
    *((_DWORD *)&v40[2].Next + 2) = 2 * *((_DWORD *)&v20[2].Next + 2);
    Next = v20->Next;
    v42 = (PSLIST_ENTRY *)*((_QWORD *)&v20->Next + 1);
    if ( *(&v20->Next->Next + 1) != v20 || *v42 != v20 )
      __fastfail(3u);
    *v42 = Next;
    *((_QWORD *)&Next->Next + 1) = v42;
    v43 = v20[1].Next;
    v44 = (PSLIST_ENTRY *)*((_QWORD *)&v20[1].Next + 1);
    if ( *(&v43->Next + 1) != &v20[1] || *v44 != &v20[1] )
      __fastfail(3u);
    *v44 = v43;
    *((_QWORD *)&v43->Next + 1) = v44;
    v45 = *(_SLIST_ENTRY ***)(v7 + 552);
    if ( *v45 != (_SLIST_ENTRY *)(v7 + 544) )
      __fastfail(3u);
    v40->Next = (_SLIST_ENTRY *)(v7 + 544);
    *((_QWORD *)&v40->Next + 1) = v45;
    *v45 = v40;
    *(_QWORD *)(v7 + 552) = v40;
    v46 = v40 + 1;
    v47 = *(_SLIST_ENTRY ***)(a1 + 136);
    if ( *v47 != v18 )
      __fastfail(3u);
    v46->Next = v18;
    *((_QWORD *)&v40[1].Next + 1) = v47;
    *v47 = v46;
    *(_QWORD *)(a1 + 136) = v46;
    if ( *((_DWORD *)&v20[2].Next + 2) == 32 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v20);
    else
      ExFreePoolWithTag(v20, 0);
    v20 = v40;
  }
  v25 = FromIndex;
  *((_DWORD *)&v20[3].Next + (unsigned int)(*((_DWORD *)&v20[2].Next + 3))++) = FromIndex;
  if ( v13 )
  {
    v26 = v65[0];
    NtfsRestartClearBitsInBitMap(a1, &BitMapHeader, v65[0], 1u);
    if ( v25 == *(_DWORD *)(a2 + 24) )
    {
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v26, &StartingRunIndex);
      v30 = v62;
      while ( LastBackwardRunClear == v26 + 1 && v30 )
      {
        v30 -= 4096;
        v62 = v30;
        v26 = 0x7FFF;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsMapStream(a1, v13, (LARGE_INTEGER)v30, 0x1000u, &Bcb, (PVOID *)BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], 0x8000u);
        LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex);
      }
      v25 = FromIndex;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    LOBYTE(v60) = 0;
    LOBYTE(v59) = 0;
    LOBYTE(v58) = 0;
    LOBYTE(v57) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(v7 + 168),
      v25 >> 3,
      &v74,
      1,
      v57,
      v58,
      v59,
      v60,
      v76);
    if ( v25 == *(_DWORD *)(a2 + 24) )
      RtlFindLastBackwardRunClear(&BitMapHeader, v25, &StartingRunIndex);
  }
  ++*(_DWORD *)(a2 + 20);
  if ( v25 == *(_DWORD *)(a2 + 24) )
  {
    v27 = StartingRunIndex + 8 * v62;
    *(_DWORD *)(a2 + 24) = v27 - 1;
    v28 = v66 * (__int64)v27;
    if ( v7 == *(_QWORD *)(v71 + 48) )
      goto LABEL_36;
    v31 = *(_QWORD *)(v7 + 24);
    if ( v31 <= v66 * (__int64)(int)(v64 + v27) || v7 == *(_QWORD *)(v71 + 192) && v28 < 0x10000 )
      goto LABEL_36;
    *(_QWORD *)v65 = v66 * (__int64)v27;
    v32 = v66 * v27;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
    {
      if ( v31 + 8 < *(_QWORD *)(*(_QWORD *)(v7 + 480) + 24LL) )
      {
        *(_QWORD *)v65 = v31;
        v32 = v31;
      }
      else
      {
        *(_QWORD *)v65 = v31 - (unsigned int)(*(_DWORD *)(v71 + 348) << 7);
        v32 = v65[0];
        if ( *(__int64 *)v65 < v28 )
        {
          *(_QWORD *)v65 = v28;
          v32 = v28;
        }
      }
    }
    if ( *(_DWORD *)(v7 + 240) == 160 )
    {
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 272) + 16LL),
        (PLARGE_INTEGER)v65,
        *(_DWORD *)(v7 + 32) - v32,
        &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    }
    NtfsDeleteAllocation(a1, -1, 1, 0);
    if ( (*(_DWORD *)(v7 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 271878LL);
    v33 = *(_DWORD *)(v7 + 184);
    if ( (v33 & 0x20000) == 0 )
    {
LABEL_54:
      *(_QWORD *)(v7 + 40) = v28;
      v34 = *(_DWORD *)(v7 + 184);
      if ( (v34 & 0x20000) == 0 || *(_QWORD *)(v7 + 32) >= v28 )
        goto LABEL_55;
      v51 = v28;
      if ( v28 >= *(_QWORD *)(v7 + 448) )
        v51 = *(_QWORD *)(v7 + 448);
      if ( v51 <= v28 )
        goto LABEL_55;
      if ( (v34 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 271879LL);
      v52 = *(_DWORD *)(v7 + 184);
      if ( (v52 & 0x20000) != 0 )
      {
        v53 = *(_QWORD *)(v7 + 448);
        if ( v53 < v51 )
        {
          v54 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
          goto LABEL_136;
        }
        if ( *(_QWORD *)(v7 + 40) > v51 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && v51 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v55 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v55 < v53 )
            {
              if ( (v52 & 0x200) != 0 && v53 != v55 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 271879LL);
              *(_QWORD *)(v7 + 448) = v55;
            }
            goto LABEL_140;
          }
          if ( (v52 & 0x200) == 0 )
            goto LABEL_139;
          v54 = v53 == v51;
LABEL_136:
          if ( !v54 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 271879LL);
LABEL_139:
          *(_QWORD *)(v7 + 448) = v51;
        }
      }
LABEL_140:
      *(_QWORD *)(v7 + 40) = v51;
LABEL_55:
      *(_QWORD *)(v7 + 32) = v28;
      NtfsWriteFileSizes(a1, v7, 0, 0, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v7 + 264), v7, (struct _CC_FILE_SIZES *)(v7 + 24));
      ++*(_DWORD *)(v7 + 640);
LABEL_36:
      v25 = FromIndex;
      goto LABEL_141;
    }
    v48 = *(_QWORD *)(v7 + 448);
    if ( v48 >= v28 )
    {
      if ( *(_QWORD *)(v7 + 40) <= v28 )
        goto LABEL_54;
      if ( *(_QWORD *)(*(_QWORD *)(v7 + 272) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v50 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v50 < v48 )
        {
          if ( (v33 & 0x200) != 0 && v48 != v50 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 271878LL);
          *(_QWORD *)(v7 + 448) = v50;
        }
        goto LABEL_54;
      }
      if ( (v33 & 0x200) == 0 )
      {
LABEL_114:
        *(_QWORD *)(v7 + 448) = v28;
        goto LABEL_54;
      }
      v49 = v48 == v28;
    }
    else
    {
      v49 = (*(_DWORD *)(v7 + 184) & 0x200) == 0;
    }
    if ( !v49 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 271878LL);
    goto LABEL_114;
  }
LABEL_141:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 168), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( *(_DWORD *)(a2 + 44) > v25 )
    *(_DWORD *)(a2 + 44) = v25;
  return v67;
}
