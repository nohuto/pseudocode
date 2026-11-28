/*
 * XREFs of NtfsDeallocateRecord @ 0x1C014771C
 * Callers:
 *     DeleteIndexBuffer @ 0x1C010D1E8 (DeleteIndexBuffer.c)
 *     NtfsDeallocateMftRecord @ 0x1C01472A8 (NtfsDeallocateMftRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C001318C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0017C50 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C0022E04 (NtfsSnapshotScb.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033620 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_qqDD @ 0x1C0043E78 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C010D544 (NtfsUninitializeRecordAllocation.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011F30C (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0120FF4 (NtfsDeleteAllocation.c)
 *     NtfsMapStream @ 0x1C012A1F8 (NtfsMapStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0135570 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C0142810 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C0148A7C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FCA94 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  unsigned __int64 v5; // rbx
  __int64 v8; // rdi
  unsigned int v9; // r12d
  int v10; // edx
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
  __int64 v30; // r13
  LARGE_INTEGER v31; // r8
  __int64 QuadPart; // rdx
  int v33; // ecx
  int v34; // edx
  ULONG LastBackwardRunClear; // eax
  LARGE_INTEGER v36; // rax
  DWORD v37; // ebx
  _SLIST_ENTRY *PoolWithTag; // rax
  size_t v39; // r8
  _SLIST_ENTRY *v40; // rbx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY *v42; // rax
  _SLIST_ENTRY *v43; // rdx
  PSLIST_ENTRY *v44; // rcx
  _SLIST_ENTRY **v45; // rcx
  _SLIST_ENTRY *v46; // rdx
  _SLIST_ENTRY **v47; // r8
  signed __int64 v48; // rdx
  signed __int64 v49; // r8
  __int64 v50; // rcx
  signed __int64 v51; // r8
  signed __int64 v52; // r9
  ULONG v54[2]; // [rsp+28h] [rbp-100h]
  __int64 v55; // [rsp+30h] [rbp-F8h]
  ULONG StartingIndex; // [rsp+70h] [rbp-B8h]
  PVOID Bcb; // [rsp+78h] [rbp-B0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  ULONG StartingRunIndex; // [rsp+88h] [rbp-A0h] BYREF
  unsigned int v60; // [rsp+8Ch] [rbp-9Ch]
  __int64 v61; // [rsp+90h] [rbp-98h] BYREF
  int v62; // [rsp+98h] [rbp-90h]
  ULONG v63; // [rsp+9Ch] [rbp-8Ch]
  unsigned int v64; // [rsp+A0h] [rbp-88h]
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-80h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-68h]
  __int64 v68; // [rsp+C8h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-58h] BYREF
  LARGE_INTEGER v70; // [rsp+E0h] [rbp-48h]
  char v71; // [rsp+138h] [rbp+10h] BYREF
  ULONG FromIndex; // [rsp+140h] [rbp+18h]
  __int64 *v73; // [rsp+148h] [rbp+20h]

  v73 = a4;
  FromIndex = a3;
  v5 = a3;
  IoStatus = 0LL;
  v64 = 0;
  Bcb = 0LL;
  v8 = *(_QWORD *)a2;
  v68 = *(_QWORD *)a2;
  if ( a3 < 0x10 && v8 == *(_QWORD *)(*(_QWORD *)(v8 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271898, 0, v54[0]);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD10004261ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271898LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271898LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  BitMapHeader = 0LL;
  StartingRunIndex = 0;
  v9 = 0;
  v60 = 0;
  v71 = 0;
  StartingIndex = 0;
  BitMapBuffer = 0LL;
  v67 = *(_QWORD *)(v8 + 176);
  v10 = *(_DWORD *)(a2 + 28);
  v62 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  v63 = v11;
  v12 = *(_DWORD *)(a2 + 32);
  v13 = 680LL;
  if ( *(_QWORD *)(v67 + 48) != v8 )
    v13 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*a4 + 8) )
  {
    NtfsUninitializeRecordAllocation((__int64 *)a2);
    v11 = v63;
    v10 = v62;
  }
  if ( !*(_BYTE *)(v13 + v8) )
    NtfsInitializeRecordAllocation(a1, v8, a4, v10, v12, v11, a2);
  v14 = *(_QWORD *)(a2 + 8);
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    if ( v8 != *(_QWORD *)(v67 + 48) )
      NtfsSnapshotScb(a1, v14);
    if ( !*(_QWORD *)(v14 + 264) )
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
    v9 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
    v60 = v9;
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
      NtfsAttachRepairInfoPriv(a1, 256, *v73, (_LIST_ENTRY *)0xAA000426E0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 272098LL);
      v64 = -1073741774;
      v27 = FromIndex;
      goto LABEL_118;
    }
    v61 = v15 | 0x100000000LL;
    NtfsWriteLog(a1, v14, Bcb, 22, &v61, 8, 21, &v61, 8, v9, 0, 0, FileOffset.LowPart);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), *(_DWORD *)(a2 + 16));
    v18 = v5 & 7;
    v71 = *((_BYTE *)BitMapHeader.Buffer + (v5 >> 3)) & ~BitMask[v18];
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
    ++unk_1C00AE054;
    v21 = ExpInterlockedPopEntrySList(&NtfsDeallocatedRecordsLookasideList);
    if ( !v21 )
    {
      ++unk_1C00AE058;
      v21 = (PSLIST_ENTRY)unk_1C00AE070(unk_1C00AE064, unk_1C00AE06C, unk_1C00AE068);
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
  v36.QuadPart = 8 * v25;
  FileOffset = v36;
  v70 = v36;
  if ( v36.QuadPart > 0xFFFFFFFFuLL )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272193LL);
    ExRaiseStatus(-1073741437);
  }
  if ( v36.LowPart + 48 < v36.LowPart )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 272197LL);
    ExRaiseStatus(-1073741437);
  }
  v37 = v36.LowPart + 48;
  PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v36.LowPart + 48, 0x4246744Eu);
  v39 = v37;
  v40 = PoolWithTag;
  memset(PoolWithTag, 0, v39);
  memmove(v40, v21, (FileOffset.LowPart >> 1) + 48);
  *((_DWORD *)&v40[2].Next + 2) = 2 * *((_DWORD *)&v21[2].Next + 2);
  Next = v21->Next;
  v42 = (PSLIST_ENTRY *)*((_QWORD *)&v21->Next + 1);
  if ( *(&v21->Next->Next + 1) != v21 )
    goto LABEL_81;
  if ( *v42 != v21 )
    goto LABEL_81;
  *v42 = Next;
  *((_QWORD *)&Next->Next + 1) = v42;
  v43 = v21[1].Next;
  v44 = (PSLIST_ENTRY *)*((_QWORD *)&v21[1].Next + 1);
  if ( *(&v43->Next + 1) != &v21[1] )
    goto LABEL_81;
  if ( *v44 != &v21[1] )
    goto LABEL_81;
  *v44 = v43;
  *((_QWORD *)&v43->Next + 1) = v44;
  v45 = *(_SLIST_ENTRY ***)(v8 + 552);
  if ( *v45 != (_SLIST_ENTRY *)(v8 + 544)
    || (v40->Next = (_SLIST_ENTRY *)(v8 + 544),
        *((_QWORD *)&v40->Next + 1) = v45,
        *v45 = v40,
        *(_QWORD *)(v8 + 552) = v40,
        v46 = v40 + 1,
        v47 = *(_SLIST_ENTRY ***)(a1 + 168),
        *v47 != (_SLIST_ENTRY *)(a1 + 160)) )
  {
LABEL_81:
    __fastfail(3u);
  }
  v46->Next = (_SLIST_ENTRY *)(a1 + 160);
  *((_QWORD *)&v40[1].Next + 1) = v47;
  *v47 = v46;
  *(_QWORD *)(a1 + 168) = v46;
  if ( *((_DWORD *)&v21[2].Next + 2) == 32 )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v21);
  else
    ExFreePoolWithTag(v21, 0);
  v21 = v40;
LABEL_29:
  *((_DWORD *)&v21[3].Next + (unsigned int)(*((_DWORD *)&v21[2].Next + 3))++) = FromIndex;
  if ( v14 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v26 = StartingIndex;
    }
    else
    {
      LODWORD(v55) = 1;
      v26 = StartingIndex;
      v54[0] = StartingIndex;
      WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, v18, a1, &BitMapHeader, *(_QWORD *)v54, v55);
    }
    RtlClearBits(&BitMapHeader, v26, 1u);
    if ( FromIndex == *(_DWORD *)(a2 + 24) )
    {
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, v26, &StartingRunIndex);
      while ( LastBackwardRunClear == v26 + 1 && v9 )
      {
        v9 -= 4096;
        v60 = v9;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsMapStream(a1, v14, (LARGE_INTEGER)v9, 0x1000u, &Bcb, (PVOID *)&BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v9 += 4096;
          v60 = v9;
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
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 168), FromIndex >> 3, &v71, 1u, 0, 0, 0, 0, v73);
    if ( v27 == *(_DWORD *)(a2 + 24) )
      RtlFindLastBackwardRunClear(&BitMapHeader, v27, &StartingRunIndex);
  }
  ++*(_DWORD *)(a2 + 20);
  if ( v27 == *(_DWORD *)(a2 + 24) )
  {
    v28 = StartingRunIndex + 8 * v9;
    *(_DWORD *)(a2 + 24) = v28 - 1;
    v29 = v62 * (__int64)v28;
    v30 = v67;
    if ( v8 != *(_QWORD *)(v67 + 48) )
    {
      v31 = *(LARGE_INTEGER *)(v8 + 24);
      if ( v31.QuadPart > v62 * (__int64)(int)(v63 + v28) && (v8 != *(_QWORD *)(v67 + 200) || v29 >= 0x10000) )
      {
        QuadPart = v62 * (__int64)v28;
        FileOffset.QuadPart = QuadPart;
        if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
        {
          QuadPart = v31.QuadPart;
          if ( v31.QuadPart + 8 < *(_QWORD *)(*(_QWORD *)(v8 + 480) + 24LL) )
          {
            FileOffset = v31;
          }
          else
          {
            QuadPart = v31.QuadPart - (unsigned int)(*(_DWORD *)(v67 + 356) << 7);
            FileOffset.QuadPart = QuadPart;
            if ( QuadPart < v29 )
            {
              QuadPart = v62 * (__int64)v28;
              FileOffset.QuadPart = QuadPart;
            }
          }
        }
        if ( *(_DWORD *)(v8 + 240) == 160 )
        {
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 272) + 16LL),
            &FileOffset,
            *(_DWORD *)(v8 + 32) - QuadPart,
            &IoStatus);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          QuadPart = FileOffset.QuadPart;
        }
        NtfsDeleteAllocation(
          a1,
          *(_FILE_OBJECT **)(v8 + 264),
          (struct _CC_FILE_SIZES *)v8,
          (QuadPart + *(unsigned int *)(v30 + 480)) >> *(_BYTE *)(v30 + 488),
          0x7FFFFFFFFFFFFFFFLL,
          1u,
          0);
        v33 = *(_DWORD *)(v8 + 184);
        if ( (v33 & 0x200) != 0 )
          v33 = *(_DWORD *)(v8 + 184);
        if ( (v33 & 0x20000) != 0 )
        {
          v48 = *(_QWORD *)(v8 + 448);
          if ( v48 < v29 )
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
            v49 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v49 < v48 )
              *(_QWORD *)(v8 + 448) = v49;
          }
        }
LABEL_47:
        *(_QWORD *)(v8 + 40) = v29;
        v34 = *(_DWORD *)(v8 + 184);
        if ( (v34 & 0x20000) == 0 || *(_QWORD *)(v8 + 32) >= v29 )
          goto LABEL_48;
        v50 = v29;
        if ( v29 >= *(_QWORD *)(v8 + 448) )
          v50 = *(_QWORD *)(v8 + 448);
        if ( v50 <= v29 )
          goto LABEL_48;
        if ( (v34 & 0x200) != 0 )
          v34 = *(_DWORD *)(v8 + 184);
        if ( (v34 & 0x20000) != 0 )
        {
          v51 = *(_QWORD *)(v8 + 448);
          if ( v51 < v50 )
          {
LABEL_116:
            *(_QWORD *)(v8 + 448) = v50;
            goto LABEL_117;
          }
          if ( *(_QWORD *)(v8 + 40) > v50 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v52 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v52 < v51 )
                *(_QWORD *)(v8 + 448) = v52;
              goto LABEL_117;
            }
            goto LABEL_116;
          }
        }
LABEL_117:
        *(_QWORD *)(v8 + 40) = v50;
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
  return v64;
}
