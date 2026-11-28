/*
 * XREFs of NtfsDeallocateRecord @ 0x1C00BE040
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C00BDC1C (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x1C0144B4C (DeleteIndexBuffer.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0005BC8 (NtfsSetCcFileSizes.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qqDD @ 0x1C0041E5C (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00B41EC (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsMapStream @ 0x1C00C19E0 (NtfsMapStream.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0159EEC (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  ULONG v7; // r15d
  __int64 v8; // rdi
  int v9; // edx
  ULONG v10; // ecx
  int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // r13
  ULONG v14; // ebx
  DWORD v15; // esi
  int v16; // r9d
  __int64 v17; // r8
  _SLIST_ENTRY *v18; // rbx
  _SLIST_ENTRY *i; // rax
  PSLIST_ENTRY v20; // rsi
  PSLIST_ENTRY *v21; // rcx
  _SLIST_ENTRY *v22; // rax
  _SLIST_ENTRY **v23; // rcx
  __int64 v24; // rax
  ULONG v25; // esi
  ULONG v26; // esi
  signed int v27; // ecx
  __int64 v28; // rbx
  __int64 v29; // rsi
  ULONG j; // eax
  LARGE_INTEGER v31; // r8
  __int64 QuadPart; // rdx
  int v33; // ecx
  int v34; // ecx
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
  _SLIST_ENTRY *v45; // rcx
  _SLIST_ENTRY **v46; // rdx
  signed __int64 v47; // rdx
  bool v48; // zf
  signed __int64 v49; // rsi
  __int64 v50; // rsi
  int v51; // edx
  signed __int64 v52; // rcx
  bool v53; // zf
  signed __int64 v54; // r15
  ULONG v56[2]; // [rsp+28h] [rbp-100h]
  __int64 v57; // [rsp+30h] [rbp-F8h]
  int v58; // [rsp+38h] [rbp-F0h]
  int v59; // [rsp+40h] [rbp-E8h]
  ULONG StartingIndex; // [rsp+70h] [rbp-B8h]
  PVOID Bcb; // [rsp+78h] [rbp-B0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  ULONG v63; // [rsp+88h] [rbp-A0h]
  ULONG StartingRunIndex; // [rsp+8Ch] [rbp-9Ch] BYREF
  _DWORD v65[2]; // [rsp+90h] [rbp-98h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-90h] BYREF
  int v67; // [rsp+A8h] [rbp-80h]
  ULONG v68; // [rsp+ACh] [rbp-7Ch]
  unsigned int v69; // [rsp+B0h] [rbp-78h]
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-68h]
  __int64 v72; // [rsp+C8h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-58h] BYREF
  LARGE_INTEGER v74; // [rsp+E0h] [rbp-48h]
  char v75; // [rsp+138h] [rbp+10h] BYREF
  ULONG FromIndex; // [rsp+140h] [rbp+18h]
  __int64 *v77; // [rsp+148h] [rbp+20h]

  v77 = a4;
  FromIndex = a3;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v7 = 0;
  v69 = 0;
  Bcb = 0LL;
  v8 = *(_QWORD *)a2;
  v72 = *(_QWORD *)a2;
  if ( a3 < 0x10 && v8 == *(_QWORD *)(*(_QWORD *)(v8 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271487, 0, v56[0]);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD10004247FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271487LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271487LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v63 = 0;
  v71 = *(_QWORD *)(v8 + 176);
  v9 = *(_DWORD *)(a2 + 28);
  v67 = v9;
  v10 = *(_DWORD *)(a2 + 36);
  v68 = v10;
  v11 = *(_DWORD *)(a2 + 32);
  v12 = 680LL;
  if ( *(_QWORD *)(v71 + 48) != v8 )
    v12 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*a4 + 8) )
  {
    NtfsUninitializeRecordAllocation(a2);
    v10 = v68;
    v9 = v67;
  }
  if ( !*(_BYTE *)(v12 + v8) )
    NtfsInitializeRecordAllocation(a1, v8, a4, v9, v11, v10, a2);
  v13 = *(_QWORD *)(a2 + 8);
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    if ( v8 != *(_QWORD *)(v71 + 48) )
      NtfsSnapshotScb(a1, v13);
    if ( !*(_QWORD *)(v13 + 264) )
      NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
    v7 = (FromIndex >> 3) & 0x1FFFF000;
    v63 = v7;
    v14 = FromIndex & 0x7FFF;
    StartingIndex = v14;
    v15 = (*(_DWORD *)(a2 + 16) >> 3) - v7;
    if ( v15 > 0x1000 )
      v15 = 4096;
    FileOffset.LowPart = v15;
    NtfsPinStream(a1, v13, v7, v15, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
    if ( !RtlAreBitsSet(&BitMapHeader, v14, 1u) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 271685, v16, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, *v77, (_LIST_ENTRY *)0xAA00042545LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 271687LL);
      v69 = -1073741774;
      goto LABEL_39;
    }
    v65[0] = v14;
    v65[1] = 1;
    NtfsWriteLog(a1, v13, (_DWORD)Bcb, 22, (__int64)v65, 8, 21, (__int64)v65, 8, v7, 0, 0, FileOffset.LowPart);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), *(_DWORD *)(a2 + 16));
    v17 = FromIndex & 7;
    v75 = *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)FromIndex >> 3)) & ~BitMask[v17];
  }
  v18 = (_SLIST_ENTRY *)(a1 + 160);
  for ( i = *(_SLIST_ENTRY **)(a1 + 160); ; i = i->Next )
  {
    v20 = 0LL;
    if ( i == v18 )
      break;
    v20 = i - 1;
    if ( i[1].Next == (_SLIST_ENTRY *)v8 )
      break;
  }
  if ( !v20 )
  {
    ++unk_1C0093FD4;
    v20 = ExpInterlockedPopEntrySList(&NtfsDeallocatedRecordsLookasideList);
    if ( !v20 )
    {
      ++unk_1C0093FD8;
      v20 = (PSLIST_ENTRY)unk_1C0093FF0(unk_1C0093FE4, unk_1C0093FEC, unk_1C0093FE8);
    }
    v21 = *(PSLIST_ENTRY **)(v8 + 552);
    if ( *v21 != (PSLIST_ENTRY)(v8 + 544) )
      __fastfail(3u);
    v20->Next = (_SLIST_ENTRY *)(v8 + 544);
    *((_QWORD *)&v20->Next + 1) = v21;
    *v21 = v20;
    *(_QWORD *)(v8 + 552) = v20;
    v22 = v20 + 1;
    v23 = *(_SLIST_ENTRY ***)(a1 + 168);
    if ( *v23 != v18 )
      __fastfail(3u);
    v22->Next = v18;
    *((_QWORD *)&v20[1].Next + 1) = v23;
    *v23 = v22;
    *(_QWORD *)(a1 + 168) = v22;
    v20[2].Next = (_SLIST_ENTRY *)v8;
    *((_DWORD *)&v20[2].Next + 2) = 32;
    *((_DWORD *)&v20[2].Next + 3) = 0;
  }
  v24 = *((unsigned int *)&v20[2].Next + 2);
  if ( *((_DWORD *)&v20[2].Next + 3) == (_DWORD)v24 )
  {
    v35.QuadPart = 8 * v24;
    FileOffset = v35;
    v74 = v35;
    if ( v35.QuadPart > 0xFFFFFFFFuLL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 271782LL);
      ExRaiseStatus(-1073741437);
    }
    if ( v35.LowPart + 48 < v35.LowPart )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 271786LL);
      ExRaiseStatus(-1073741437);
    }
    v36 = v35.LowPart + 48;
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, v35.LowPart + 48, 0x4246744Eu);
    v38 = v36;
    v39 = PoolWithTag;
    memset(PoolWithTag, 0, v38);
    memmove(v39, v20, (FileOffset.LowPart >> 1) + 48);
    *((_DWORD *)&v39[2].Next + 2) = 2 * *((_DWORD *)&v20[2].Next + 2);
    Next = v20->Next;
    v41 = (PSLIST_ENTRY *)*((_QWORD *)&v20->Next + 1);
    if ( *(&v20->Next->Next + 1) != v20 || *v41 != v20 )
      __fastfail(3u);
    *v41 = Next;
    *((_QWORD *)&Next->Next + 1) = v41;
    v42 = v20[1].Next;
    v43 = (PSLIST_ENTRY *)*((_QWORD *)&v20[1].Next + 1);
    if ( *(&v42->Next + 1) != &v20[1] || *v43 != &v20[1] )
      __fastfail(3u);
    *v43 = v42;
    *((_QWORD *)&v42->Next + 1) = v43;
    v44 = *(_SLIST_ENTRY ***)(v8 + 552);
    if ( *v44 != (_SLIST_ENTRY *)(v8 + 544) )
      __fastfail(3u);
    v39->Next = (_SLIST_ENTRY *)(v8 + 544);
    *((_QWORD *)&v39->Next + 1) = v44;
    *v44 = v39;
    *(_QWORD *)(v8 + 552) = v39;
    v45 = v39 + 1;
    v46 = *(_SLIST_ENTRY ***)(a1 + 168);
    if ( *v46 != (_SLIST_ENTRY *)(a1 + 160) )
      __fastfail(3u);
    v45->Next = (_SLIST_ENTRY *)(a1 + 160);
    *((_QWORD *)&v39[1].Next + 1) = v46;
    *v46 = v45;
    *(_QWORD *)(a1 + 168) = v45;
    if ( *((_DWORD *)&v20[2].Next + 2) == 32 )
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v20);
    else
      ExFreePoolWithTag(v20, 0);
    v20 = v39;
  }
  *((_DWORD *)&v20[3].Next + (unsigned int)(*((_DWORD *)&v20[2].Next + 3))++) = FromIndex;
  if ( v13 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      v25 = StartingIndex;
    }
    else
    {
      LODWORD(v57) = 1;
      v25 = StartingIndex;
      v56[0] = StartingIndex;
      WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x22u, v17, a1, &BitMapHeader, *(_QWORD *)v56, v57);
    }
    RtlClearBits(&BitMapHeader, v25, 1u);
    if ( FromIndex == *(_DWORD *)(a2 + 24) )
    {
      for ( j = RtlFindLastBackwardRunClear(&BitMapHeader, v25, &StartingRunIndex);
            j == v25 + 1 && v7;
            j = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex) )
      {
        v7 -= 4096;
        v63 = v7;
        v25 = 0x7FFF;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsMapStream(a1, v13, v7, 4096LL, &Bcb, &BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v7 += 4096;
          v63 = v7;
          break;
        }
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v26 = FromIndex;
  }
  else
  {
    v26 = FromIndex;
    LOBYTE(v59) = 0;
    LOBYTE(v58) = 0;
    LOBYTE(v57) = 0;
    LOBYTE(v56[0]) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(v8 + 168),
      FromIndex >> 3,
      &v75,
      1,
      v56[0],
      v57,
      v58,
      v59,
      v77);
    if ( v26 == *(_DWORD *)(a2 + 24) )
      RtlFindLastBackwardRunClear(&BitMapHeader, v26, &StartingRunIndex);
  }
  ++*(_DWORD *)(a2 + 20);
  if ( v26 == *(_DWORD *)(a2 + 24) )
  {
    v27 = StartingRunIndex + 8 * v7;
    *(_DWORD *)(a2 + 24) = v27 - 1;
    v28 = v67 * (__int64)v27;
    v29 = v71;
    if ( v8 == *(_QWORD *)(v71 + 48) )
      goto LABEL_39;
    v31 = *(LARGE_INTEGER *)(v8 + 24);
    if ( v31.QuadPart <= v67 * (__int64)(int)(v68 + v27) || v8 == *(_QWORD *)(v71 + 200) && v28 < 0x10000 )
      goto LABEL_39;
    QuadPart = v67 * (__int64)v27;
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
        QuadPart = v31.QuadPart - (unsigned int)(*(_DWORD *)(v71 + 356) << 7);
        FileOffset.QuadPart = QuadPart;
        if ( QuadPart < v28 )
        {
          QuadPart = v67 * (__int64)v27;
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
      (QuadPart + *(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 272034LL);
    v33 = *(_DWORD *)(v8 + 184);
    if ( (v33 & 0x20000) == 0 )
    {
LABEL_61:
      *(_QWORD *)(v8 + 40) = v28;
      v34 = *(_DWORD *)(v8 + 184);
      if ( (v34 & 0x20000) == 0 || *(_QWORD *)(v8 + 32) >= v28 )
        goto LABEL_62;
      v50 = v28;
      if ( v28 >= *(_QWORD *)(v8 + 448) )
        v50 = *(_QWORD *)(v8 + 448);
      if ( v50 <= v28 )
        goto LABEL_62;
      if ( (v34 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 272035LL);
      v51 = *(_DWORD *)(v8 + 184);
      if ( (v51 & 0x20000) != 0 )
      {
        v52 = *(_QWORD *)(v8 + 448);
        if ( v52 < v50 )
        {
          v53 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
          goto LABEL_141;
        }
        if ( *(_QWORD *)(v8 + 40) > v50 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v51 & 0x200) != 0 && v52 != v54 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 272035LL);
              *(_QWORD *)(v8 + 448) = v54;
            }
            goto LABEL_145;
          }
          if ( (v51 & 0x200) == 0 )
            goto LABEL_144;
          v53 = v52 == v50;
LABEL_141:
          if ( !v53 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 272035LL);
LABEL_144:
          *(_QWORD *)(v8 + 448) = v50;
        }
      }
LABEL_145:
      *(_QWORD *)(v8 + 40) = v50;
LABEL_62:
      *(_QWORD *)(v8 + 32) = v28;
      NtfsWriteFileSizes(a1, v8, 0, 0, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v8 + 264), v8, (struct _CC_FILE_SIZES *)(v8 + 24));
      ++*(_DWORD *)(v8 + 644);
LABEL_39:
      v26 = FromIndex;
      goto LABEL_146;
    }
    v47 = *(_QWORD *)(v8 + 448);
    if ( v47 >= v28 )
    {
      if ( *(_QWORD *)(v8 + 40) <= v28 )
        goto LABEL_61;
      if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v49 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v49 < v47 )
        {
          if ( (v33 & 0x200) != 0 && v47 != v49 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 272034LL);
          *(_QWORD *)(v8 + 448) = v49;
        }
        goto LABEL_61;
      }
      if ( (v33 & 0x200) == 0 )
      {
LABEL_119:
        *(_QWORD *)(v8 + 448) = v28;
        goto LABEL_61;
      }
      v48 = v47 == v28;
    }
    else
    {
      v48 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
    }
    if ( !v48 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 272034LL);
    goto LABEL_119;
  }
LABEL_146:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( *(_DWORD *)(a2 + 44) > v26 )
    *(_DWORD *)(a2 + 44) = v26;
  return v69;
}
