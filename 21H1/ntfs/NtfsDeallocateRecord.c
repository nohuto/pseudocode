/*
 * XREFs of NtfsDeallocateRecord @ 0x1C01179EC
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C0117578 (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x1C01592E8 (DeleteIndexBuffer.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000A220 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C001BDA4 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_qqDD @ 0x1C00445D8 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0105C80 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0112BB0 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C0118D4C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0135490 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsMapStream @ 0x1C0140374 (NtfsMapStream.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0159644 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  unsigned __int64 v5; // rbx
  __int64 v8; // rdi
  unsigned int v9; // r12d
  __int64 v10; // rdx
  ULONG v11; // ecx
  int v12; // r10d
  __int64 v13; // r9
  __int64 v14; // r13
  ULONG v15; // ebx
  DWORD v16; // esi
  int v17; // r9d
  __int64 v18; // r8
  _SLIST_ENTRY *v19; // rbx
  _SLIST_ENTRY *i; // rax
  PSLIST_ENTRY v21; // rsi
  PSLIST_ENTRY *v22; // rcx
  _SLIST_ENTRY *v23; // rax
  _SLIST_ENTRY **v24; // rcx
  __int64 v25; // rax
  ULONG v26; // esi
  ULONG v27; // esi
  signed int v28; // ecx
  __int64 v29; // rbx
  LARGE_INTEGER v30; // r8
  LARGE_INTEGER v31; // rdx
  int v32; // ecx
  int v33; // edx
  ULONG LastBackwardRunClear; // eax
  LARGE_INTEGER v35; // rax
  DWORD v36; // ebx
  _SLIST_ENTRY *PoolWithTag; // rax
  size_t v38; // r8
  _SLIST_ENTRY *v39; // rbx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY *v41; // rax
  _SLIST_ENTRY *v42; // rdx
  PSLIST_ENTRY *v43; // rcx
  _SLIST_ENTRY **v44; // rcx
  _SLIST_ENTRY *v45; // rdx
  _SLIST_ENTRY **v46; // r8
  signed __int64 v47; // rdx
  signed __int64 v48; // r8
  __int64 v49; // rcx
  signed __int64 v50; // r8
  signed __int64 v51; // r9
  ULONG v53[2]; // [rsp+28h] [rbp-100h]
  __int64 v54; // [rsp+30h] [rbp-F8h]
  ULONG StartingIndex; // [rsp+70h] [rbp-B8h]
  PVOID Bcb; // [rsp+78h] [rbp-B0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  ULONG StartingRunIndex; // [rsp+88h] [rbp-A0h] BYREF
  unsigned int v59; // [rsp+8Ch] [rbp-9Ch]
  __int64 v60; // [rsp+90h] [rbp-98h] BYREF
  int v61; // [rsp+98h] [rbp-90h]
  ULONG v62; // [rsp+9Ch] [rbp-8Ch]
  unsigned int v63; // [rsp+A0h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-80h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-68h]
  __int64 v67; // [rsp+C8h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-58h] BYREF
  LARGE_INTEGER v69; // [rsp+E0h] [rbp-48h]
  char v70; // [rsp+138h] [rbp+10h] BYREF
  ULONG FromIndex; // [rsp+140h] [rbp+18h]
  __int64 *v72; // [rsp+148h] [rbp+20h]

  v72 = a4;
  FromIndex = a3;
  v5 = a3;
  IoStatus = 0LL;
  v63 = 0;
  Bcb = 0LL;
  v8 = *(_QWORD *)a2;
  v67 = *(_QWORD *)a2;
  if ( a3 < 0x10 && v8 == *(_QWORD *)(*(_QWORD *)(v8 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271898, 0, v53[0]);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD10004261ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271898LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271898LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  BitMapHeader = 0LL;
  StartingRunIndex = 0;
  v9 = 0;
  v59 = 0;
  v70 = 0;
  StartingIndex = 0;
  BitMapBuffer = 0LL;
  v66 = *(_QWORD *)(v8 + 176);
  v10 = *(unsigned int *)(a2 + 28);
  v61 = *(_DWORD *)(a2 + 28);
  v11 = *(_DWORD *)(a2 + 36);
  v62 = v11;
  v12 = *(_DWORD *)(a2 + 32);
  v13 = 680LL;
  if ( *(_QWORD *)(v66 + 48) != v8 )
    v13 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*a4 + 8) )
  {
    NtfsUninitializeRecordAllocation(a2, v10, 710LL, v13);
    v11 = v62;
    LODWORD(v10) = v61;
  }
  if ( !*(_BYTE *)(v13 + v8) )
    NtfsInitializeRecordAllocation(a1, v8, (int)a4, v10, v12, v11, a2);
  v14 = *(_QWORD *)(a2 + 8);
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    if ( v8 != *(_QWORD *)(v66 + 48) )
      NtfsSnapshotScb(a1, v14);
    if ( !*(_QWORD *)(v14 + 264) )
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
    v9 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
    v59 = v9;
    v15 = v5 & 0x7FFF;
    StartingIndex = v15;
    v16 = (*(_DWORD *)(a2 + 16) >> 3) - v9;
    if ( v16 > 0x1000 )
      v16 = 4096;
    FileOffset.LowPart = v16;
    NtfsPinStream(a1, v14, v9, v16, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
    if ( !RtlAreBitsSet(&BitMapHeader, v15, 1u) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 272096, v17, *(_QWORD *)(v14 + 168) + 8LL, *(_QWORD *)(v14 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, *v72, (_LIST_ENTRY *)0xAA000426E0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 272098LL);
      v63 = -1073741774;
      v27 = FromIndex;
      goto LABEL_118;
    }
    v60 = v15 | 0x100000000LL;
    NtfsWriteLog(a1, v14, Bcb, 22, &v60, 8, 21, &v60, 8, v9, 0, 0, FileOffset.LowPart);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), *(_DWORD *)(a2 + 16));
    v18 = v5 & 7;
    v70 = *((_BYTE *)BitMapHeader.Buffer + (v5 >> 3)) & ~BitMask[v18];
  }
  v19 = (_SLIST_ENTRY *)(a1 + 160);
  for ( i = *(_SLIST_ENTRY **)(a1 + 160); ; i = i->Next )
  {
    v21 = 0LL;
    if ( i == v19 )
      break;
    v21 = i - 1;
    if ( i[1].Next == (_SLIST_ENTRY *)v8 )
      break;
  }
  if ( !v21 )
  {
    ++unk_1C00AF054;
    v21 = ExpInterlockedPopEntrySList(&NtfsDeallocatedRecordsLookasideList);
    if ( !v21 )
    {
      ++unk_1C00AF058;
      v21 = (PSLIST_ENTRY)unk_1C00AF070(unk_1C00AF064, unk_1C00AF06C, unk_1C00AF068);
    }
    v22 = *(PSLIST_ENTRY **)(v8 + 552);
    if ( *v22 != (PSLIST_ENTRY)(v8 + 544) )
      goto LABEL_81;
    v21->Next = (_SLIST_ENTRY *)(v8 + 544);
    *((_QWORD *)&v21->Next + 1) = v22;
    *v22 = v21;
    *(_QWORD *)(v8 + 552) = v21;
    v23 = v21 + 1;
    v24 = *(_SLIST_ENTRY ***)(a1 + 168);
    if ( *v24 != v19 )
      goto LABEL_81;
    v23->Next = v19;
    *((_QWORD *)&v21[1].Next + 1) = v24;
    *v24 = v23;
    *(_QWORD *)(a1 + 168) = v23;
    v21[2].Next = (_SLIST_ENTRY *)v8;
    *((_DWORD *)&v21[2].Next + 2) = 32;
    *((_DWORD *)&v21[2].Next + 3) = 0;
  }
  v25 = *((unsigned int *)&v21[2].Next + 2);
  if ( *((_DWORD *)&v21[2].Next + 3) != (_DWORD)v25 )
    goto LABEL_29;
  v35.QuadPart = 8 * v25;
  FileOffset = v35;
  v69 = v35;
  if ( v35.QuadPart > 0xFFFFFFFFuLL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272193LL);
    ExRaiseStatus(-1073741437);
  }
  if ( v35.LowPart + 48 < v35.LowPart )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272197LL);
    ExRaiseStatus(-1073741437);
  }
  v36 = v35.LowPart + 48;
  PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v35.LowPart + 48, 0x4246744Eu);
  v38 = v36;
  v39 = PoolWithTag;
  memset(PoolWithTag, 0, v38);
  memmove(v39, v21, (FileOffset.LowPart >> 1) + 48);
  *((_DWORD *)&v39[2].Next + 2) = 2 * *((_DWORD *)&v21[2].Next + 2);
  Next = v21->Next;
  v41 = (PSLIST_ENTRY *)*((_QWORD *)&v21->Next + 1);
  if ( *(&v21->Next->Next + 1) != v21 )
    goto LABEL_81;
  if ( *v41 != v21 )
    goto LABEL_81;
  *v41 = Next;
  *((_QWORD *)&Next->Next + 1) = v41;
  v42 = v21[1].Next;
  v43 = (PSLIST_ENTRY *)*((_QWORD *)&v21[1].Next + 1);
  if ( *(&v42->Next + 1) != &v21[1] )
    goto LABEL_81;
  if ( *v43 != &v21[1] )
    goto LABEL_81;
  *v43 = v42;
  *((_QWORD *)&v42->Next + 1) = v43;
  v44 = *(_SLIST_ENTRY ***)(v8 + 552);
  if ( *v44 != (_SLIST_ENTRY *)(v8 + 544)
    || (v39->Next = (_SLIST_ENTRY *)(v8 + 544),
        *((_QWORD *)&v39->Next + 1) = v44,
        *v44 = v39,
        *(_QWORD *)(v8 + 552) = v39,
        v45 = v39 + 1,
        v46 = *(_SLIST_ENTRY ***)(a1 + 168),
        *v46 != (_SLIST_ENTRY *)(a1 + 160)) )
  {
LABEL_81:
    __fastfail(3u);
  }
  v45->Next = (_SLIST_ENTRY *)(a1 + 160);
  *((_QWORD *)&v39[1].Next + 1) = v46;
  *v46 = v45;
  *(_QWORD *)(a1 + 168) = v45;
  if ( *((_DWORD *)&v21[2].Next + 2) == 32 )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v21);
  else
    ExFreePoolWithTag(v21, 0);
  v21 = v39;
LABEL_29:
  *((_DWORD *)&v21[3].Next + (unsigned int)(*((_DWORD *)&v21[2].Next + 3))++) = FromIndex;
  if ( v14 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      v26 = StartingIndex;
    }
    else
    {
      LODWORD(v54) = 1;
      v26 = StartingIndex;
      v53[0] = StartingIndex;
      WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, v18, a1, &BitMapHeader, *(_QWORD *)v53, v54);
    }
    RtlClearBits(&BitMapHeader, v26, 1u);
    if ( FromIndex == *(_DWORD *)(a2 + 24) )
    {
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v26, &StartingRunIndex);
      while ( LastBackwardRunClear == v26 + 1 && v9 )
      {
        v9 -= 4096;
        v59 = v9;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsMapStream(a1, v14, v9, 4096LL, &Bcb, &BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v9 += 4096;
          v59 = v9;
          break;
        }
        LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex);
        v26 = 0x7FFF;
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v27 = FromIndex;
  }
  else
  {
    v27 = FromIndex;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 168), FromIndex >> 3, &v70, 1u, 0, 0, 0, 0, v72);
    if ( v27 == *(_DWORD *)(a2 + 24) )
      RtlFindLastBackwardRunClear(&BitMapHeader, v27, &StartingRunIndex);
  }
  ++*(_DWORD *)(a2 + 20);
  if ( v27 == *(_DWORD *)(a2 + 24) )
  {
    v28 = StartingRunIndex + 8 * v9;
    *(_DWORD *)(a2 + 24) = v28 - 1;
    v29 = v61 * (__int64)v28;
    if ( v8 != *(_QWORD *)(v66 + 48) )
    {
      v30 = *(LARGE_INTEGER *)(v8 + 24);
      if ( v30.QuadPart > v61 * (__int64)(int)(v62 + v28) && (v8 != *(_QWORD *)(v66 + 200) || v29 >= 0x10000) )
      {
        v31.LowPart = v61 * v28;
        FileOffset.QuadPart = v61 * (__int64)v28;
        if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
        {
          v31.LowPart = v30.LowPart;
          if ( v30.QuadPart + 8 < *(_QWORD *)(*(_QWORD *)(v8 + 480) + 24LL) )
          {
            FileOffset = v30;
          }
          else
          {
            v31.QuadPart = v30.QuadPart - (unsigned int)(*(_DWORD *)(v66 + 356) << 7);
            FileOffset = v31;
            if ( v31.QuadPart < v29 )
            {
              v31.LowPart = v61 * v28;
              FileOffset.QuadPart = v61 * (__int64)v28;
            }
          }
        }
        if ( *(_DWORD *)(v8 + 240) == 160 )
        {
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 272) + 16LL),
            &FileOffset,
            *(_DWORD *)(v8 + 32) - v31.LowPart,
            &IoStatus);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        }
        NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        v32 = *(_DWORD *)(v8 + 184);
        if ( (v32 & 0x200) != 0 )
          v32 = *(_DWORD *)(v8 + 184);
        if ( (v32 & 0x20000) != 0 )
        {
          v47 = *(_QWORD *)(v8 + 448);
          if ( v47 < v29 )
            goto LABEL_102;
          if ( *(_QWORD *)(v8 + 40) <= v29 )
            goto LABEL_47;
          if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v29 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_102:
            *(_QWORD *)(v8 + 448) = v29;
          }
          else
          {
            v48 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v48 < v47 )
              *(_QWORD *)(v8 + 448) = v48;
          }
        }
LABEL_47:
        *(_QWORD *)(v8 + 40) = v29;
        v33 = *(_DWORD *)(v8 + 184);
        if ( (v33 & 0x20000) == 0 || *(_QWORD *)(v8 + 32) >= v29 )
          goto LABEL_48;
        v49 = v29;
        if ( v29 >= *(_QWORD *)(v8 + 448) )
          v49 = *(_QWORD *)(v8 + 448);
        if ( v49 <= v29 )
          goto LABEL_48;
        if ( (v33 & 0x200) != 0 )
          v33 = *(_DWORD *)(v8 + 184);
        if ( (v33 & 0x20000) != 0 )
        {
          v50 = *(_QWORD *)(v8 + 448);
          if ( v50 < v49 )
          {
LABEL_116:
            *(_QWORD *)(v8 + 448) = v49;
            goto LABEL_117;
          }
          if ( *(_QWORD *)(v8 + 40) > v49 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v51 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v51 < v50 )
                *(_QWORD *)(v8 + 448) = v51;
              goto LABEL_117;
            }
            goto LABEL_116;
          }
        }
LABEL_117:
        *(_QWORD *)(v8 + 40) = v49;
LABEL_48:
        *(_QWORD *)(v8 + 32) = v29;
        NtfsWriteFileSizes(a1, v8, 0LL, 0, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v8 + 264), v8, (struct _CC_FILE_SIZES *)(v8 + 24));
        ++*(_DWORD *)(v8 + 644);
      }
    }
  }
LABEL_118:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( *(_DWORD *)(a2 + 44) > v27 )
    *(_DWORD *)(a2 + 44) = v27;
  return v63;
}
