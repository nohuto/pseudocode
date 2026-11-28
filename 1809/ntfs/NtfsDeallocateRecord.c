/*
 * XREFs of NtfsDeallocateRecord @ 0x1C01121A4
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     DeleteIndexBuffer @ 0x1C0128128 (DeleteIndexBuffer.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00113F0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C0015B28 (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqDD @ 0x1C003FE80 (WPP_SF_qqDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F3954 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C014C5D4 (NtfsUninitializeRecordAllocation.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG a3, __int64 *a4)
{
  ULONG v7; // r15d
  __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // rdx
  ULONG v11; // ecx
  int v12; // r13d
  __int64 v13; // rbx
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
  LARGE_INTEGER v29; // rbx
  __int64 v30; // rsi
  ULONG j; // eax
  LARGE_INTEGER v32; // r8
  __int64 QuadPart; // rdx
  int LowPart; // ecx
  int v35; // ecx
  int v36; // ecx
  unsigned __int64 v37; // rax
  DWORD v38; // ecx
  DWORD v39; // ebx
  _SLIST_ENTRY *PoolWithTag; // rax
  size_t v41; // r8
  _SLIST_ENTRY *v42; // rbx
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY *v44; // rax
  _SLIST_ENTRY *v45; // rdx
  PSLIST_ENTRY *v46; // rcx
  _SLIST_ENTRY **v47; // rcx
  _SLIST_ENTRY *v48; // rdx
  _SLIST_ENTRY **v49; // r8
  signed __int64 v50; // rdx
  bool v51; // zf
  signed __int64 v52; // rsi
  LARGE_INTEGER v53; // rsi
  int v54; // edx
  signed __int64 v55; // rcx
  bool v56; // zf
  signed __int64 v57; // r15
  ULONG v59[2]; // [rsp+28h] [rbp-100h]
  __int64 v60; // [rsp+30h] [rbp-F8h]
  ULONG StartingIndex; // [rsp+70h] [rbp-B8h]
  PVOID Bcb; // [rsp+78h] [rbp-B0h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-A8h] BYREF
  ULONG v64; // [rsp+88h] [rbp-A0h]
  ULONG StartingRunIndex; // [rsp+8Ch] [rbp-9Ch] BYREF
  int v66; // [rsp+90h] [rbp-98h]
  ULONG v67; // [rsp+94h] [rbp-94h]
  unsigned int v68; // [rsp+98h] [rbp-90h]
  __int64 v69; // [rsp+A0h] [rbp-88h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+A8h] [rbp-80h] BYREF
  PULONG BitMapBuffer; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v72; // [rsp+C0h] [rbp-68h]
  __int64 v73; // [rsp+C8h] [rbp-60h]
  unsigned __int64 v74; // [rsp+D0h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D8h] [rbp-50h] BYREF
  char v76; // [rsp+138h] [rbp+10h] BYREF
  ULONG FromIndex; // [rsp+140h] [rbp+18h]
  __int64 *v78; // [rsp+148h] [rbp+20h]

  v78 = a4;
  FromIndex = a3;
  v7 = 0;
  v68 = 0;
  Bcb = 0LL;
  v8 = *(_QWORD *)a2;
  v73 = *(_QWORD *)a2;
  if ( a3 < 0x10 && v8 == *(_QWORD *)(*(_QWORD *)(v8 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 271508, 0, v59[0]);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD100042494LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 271508LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271508LL);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v64 = 0;
  v72 = *(_QWORD *)(v8 + 176);
  v10 = *(unsigned int *)(a2 + 28);
  v66 = *(_DWORD *)(a2 + 28);
  v11 = *(_DWORD *)(a2 + 36);
  v67 = v11;
  v12 = *(_DWORD *)(a2 + 32);
  v13 = 680LL;
  if ( *(_QWORD *)(v72 + 48) != v8 )
    v13 = 710LL;
  if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*a4 + 8) )
  {
    NtfsUninitializeRecordAllocation(a2, v10, 710LL, v9);
    v11 = v67;
    LODWORD(v10) = v66;
  }
  if ( !*(_BYTE *)(v13 + v8) )
    NtfsInitializeRecordAllocation(a1, v8, a4, v10, v12, v11, a2);
  v14 = *(_QWORD *)(a2 + 8);
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    if ( v8 != *(_QWORD *)(v72 + 48) )
      NtfsSnapshotScb(a1, v14);
    if ( !*(_QWORD *)(v14 + 264) )
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
    v7 = (FromIndex >> 3) & 0x1FFFF000;
    v64 = v7;
    v15 = FromIndex & 0x7FFF;
    StartingIndex = v15;
    v16 = (*(_DWORD *)(a2 + 16) >> 3) - v7;
    if ( v16 > 0x1000 )
      v16 = 4096;
    FileOffset.LowPart = v16;
    NtfsPinStream(a1, v14, v7, v16, &Bcb, &BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
    if ( !RtlAreBitsSet(&BitMapHeader, v15, 1u) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 271706, v17, *(_QWORD *)(v14 + 168) + 8LL, *(_QWORD *)(v14 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, *v78, (_LIST_ENTRY *)0xAA0004255ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225522LL, 271708LL);
      v68 = -1073741774;
      goto LABEL_39;
    }
    v69 = v15 | 0x100000000LL;
    NtfsWriteLog(a1, v14, Bcb, 22, &v69, 8, 21, &v69, 8, v7, 0, 0, FileOffset.LowPart);
  }
  else
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*a4 + *(unsigned __int16 *)(*a4 + 20)), *(_DWORD *)(a2 + 16));
    v18 = FromIndex & 7;
    v76 = *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)FromIndex >> 3)) & ~BitMask[v18];
  }
  v19 = (_SLIST_ENTRY *)(a1 + 128);
  for ( i = *(_SLIST_ENTRY **)(a1 + 128); ; i = i->Next )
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
    ++dword_1C0095114;
    v21 = ExpInterlockedPopEntrySList(&NtfsDeallocatedRecordsLookasideList);
    if ( !v21 )
    {
      ++dword_1C0095118;
      v21 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0095130)(
                            (unsigned int)dword_1C0095124,
                            (unsigned int)dword_1C009512C,
                            (unsigned int)dword_1C0095128);
    }
    v22 = *(PSLIST_ENTRY **)(v8 + 552);
    if ( *v22 != (PSLIST_ENTRY)(v8 + 544) )
      goto LABEL_89;
    v21->Next = (_SLIST_ENTRY *)(v8 + 544);
    *((_QWORD *)&v21->Next + 1) = v22;
    *v22 = v21;
    *(_QWORD *)(v8 + 552) = v21;
    v23 = v21 + 1;
    v24 = *(_SLIST_ENTRY ***)(a1 + 136);
    if ( *v24 != v19 )
      goto LABEL_89;
    v23->Next = v19;
    *((_QWORD *)&v21[1].Next + 1) = v24;
    *v24 = v23;
    *(_QWORD *)(a1 + 136) = v23;
    v21[2].Next = (_SLIST_ENTRY *)v8;
    *((_DWORD *)&v21[2].Next + 2) = 32;
    *((_DWORD *)&v21[2].Next + 3) = 0;
  }
  v25 = *((unsigned int *)&v21[2].Next + 2);
  if ( *((_DWORD *)&v21[2].Next + 3) != (_DWORD)v25 )
    goto LABEL_29;
  v37 = 8 * v25;
  v74 = v37;
  v38 = -1;
  if ( v37 <= 0xFFFFFFFF )
    v38 = v37;
  FileOffset.LowPart = v38;
  if ( v37 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 271803LL);
    ExRaiseStatus(-1073741437);
  }
  if ( v38 + 48 < v38 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 271807LL);
    ExRaiseStatus(-1073741437);
  }
  v39 = v38 + 48;
  PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, v38 + 48, 0x4246744Eu);
  v41 = v39;
  v42 = PoolWithTag;
  memset(PoolWithTag, 0, v41);
  memmove(v42, v21, (FileOffset.LowPart >> 1) + 48);
  *((_DWORD *)&v42[2].Next + 2) = 2 * *((_DWORD *)&v21[2].Next + 2);
  Next = v21->Next;
  v44 = (PSLIST_ENTRY *)*((_QWORD *)&v21->Next + 1);
  if ( *(&v21->Next->Next + 1) != v21 )
    goto LABEL_89;
  if ( *v44 != v21 )
    goto LABEL_89;
  *v44 = Next;
  *((_QWORD *)&Next->Next + 1) = v44;
  v45 = v21[1].Next;
  v46 = (PSLIST_ENTRY *)*((_QWORD *)&v21[1].Next + 1);
  if ( *(&v45->Next + 1) != &v21[1] )
    goto LABEL_89;
  if ( *v46 != &v21[1] )
    goto LABEL_89;
  *v46 = v45;
  *((_QWORD *)&v45->Next + 1) = v46;
  v47 = *(_SLIST_ENTRY ***)(v8 + 552);
  if ( *v47 != (_SLIST_ENTRY *)(v8 + 544)
    || (v42->Next = (_SLIST_ENTRY *)(v8 + 544),
        *((_QWORD *)&v42->Next + 1) = v47,
        *v47 = v42,
        *(_QWORD *)(v8 + 552) = v42,
        v48 = v42 + 1,
        v49 = *(_SLIST_ENTRY ***)(a1 + 136),
        *v49 != (_SLIST_ENTRY *)(a1 + 128)) )
  {
LABEL_89:
    __fastfail(3u);
  }
  v48->Next = (_SLIST_ENTRY *)(a1 + 128);
  *((_QWORD *)&v42[1].Next + 1) = v49;
  *v49 = v48;
  *(_QWORD *)(a1 + 136) = v48;
  if ( *((_DWORD *)&v21[2].Next + 2) == 32 )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v21);
  else
    ExFreePoolWithTag(v21, 0);
  v21 = v42;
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
      LODWORD(v60) = 1;
      v26 = StartingIndex;
      v59[0] = StartingIndex;
      WPP_SF_qqDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Eu, v18, a1, &BitMapHeader, *(_QWORD *)v59, v60);
    }
    RtlClearBits(&BitMapHeader, v26, 1u);
    if ( FromIndex == *(_DWORD *)(a2 + 24) )
    {
      for ( j = RtlFindLastBackwardRunClear(&BitMapHeader, v26, &StartingRunIndex);
            j == v26 + 1 && v7;
            j = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex) )
      {
        v7 -= 4096;
        v64 = v7;
        v26 = 0x7FFF;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsMapStream(a1, v14, (LARGE_INTEGER)v7, 0x1000u, &Bcb, (PVOID *)&BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v7 += 4096;
          v64 = v7;
          break;
        }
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
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(v8 + 168),
      FromIndex >> 3,
      &v76,
      1u,
      0,
      0,
      0,
      0,
      v78);
    if ( v27 == *(_DWORD *)(a2 + 24) )
      RtlFindLastBackwardRunClear(&BitMapHeader, v27, &StartingRunIndex);
  }
  ++*(_DWORD *)(a2 + 20);
  if ( v27 == *(_DWORD *)(a2 + 24) )
  {
    v28 = StartingRunIndex + 8 * v7;
    *(_DWORD *)(a2 + 24) = v28 - 1;
    v29.QuadPart = v66 * (__int64)v28;
    v30 = v72;
    if ( v8 == *(_QWORD *)(v72 + 48) )
      goto LABEL_39;
    v32 = *(LARGE_INTEGER *)(v8 + 24);
    if ( v32.QuadPart <= v66 * (__int64)(int)(v67 + v28) || v8 == *(_QWORD *)(v72 + 192) && v29.QuadPart < 0x10000 )
      goto LABEL_39;
    QuadPart = v66 * (__int64)v28;
    FileOffset.QuadPart = QuadPart;
    LowPart = v66 * v28;
    if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
    {
      QuadPart = v32.QuadPart;
      if ( v32.QuadPart + 8 < *(_QWORD *)(*(_QWORD *)(v8 + 480) + 24LL) )
      {
        FileOffset = v32;
        LowPart = v32.LowPart;
      }
      else
      {
        QuadPart = v32.QuadPart - (unsigned int)(*(_DWORD *)(v72 + 348) << 7);
        FileOffset.QuadPart = QuadPart;
        LowPart = QuadPart;
        if ( QuadPart < v29.QuadPart )
        {
          QuadPart = v29.QuadPart;
          FileOffset = v29;
          LowPart = v29.LowPart;
        }
      }
    }
    if ( *(_DWORD *)(v8 + 240) == 160 )
    {
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v8 + 272) + 16LL),
        &FileOffset,
        *(_DWORD *)(v8 + 32) - LowPart,
        &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      QuadPart = FileOffset.QuadPart;
    }
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(v8 + 264),
      (struct _CC_FILE_SIZES *)v8,
      (QuadPart + *(unsigned int *)(v30 + 472)) >> *(_BYTE *)(v30 + 480),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      0);
    if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 272055LL);
    v35 = *(_DWORD *)(v8 + 184);
    if ( (v35 & 0x20000) == 0 )
    {
LABEL_61:
      *(LARGE_INTEGER *)(v8 + 40) = v29;
      v36 = *(_DWORD *)(v8 + 184);
      if ( (v36 & 0x20000) == 0 || *(_QWORD *)(v8 + 32) >= v29.QuadPart )
        goto LABEL_62;
      v53 = v29;
      if ( v29.QuadPart >= *(_QWORD *)(v8 + 448) )
        v53 = *(LARGE_INTEGER *)(v8 + 448);
      if ( v53.QuadPart <= v29.QuadPart )
        goto LABEL_62;
      if ( (v36 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 272056LL);
      v54 = *(_DWORD *)(v8 + 184);
      if ( (v54 & 0x20000) != 0 )
      {
        v55 = *(_QWORD *)(v8 + 448);
        if ( v55 < v53.QuadPart )
        {
          v56 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
          goto LABEL_139;
        }
        if ( *(_QWORD *)(v8 + 40) > v53.QuadPart )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) && v53.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v57 = (v53.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v57 < v55 )
            {
              if ( (v54 & 0x200) != 0 && v55 != v57 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 272056LL);
              *(_QWORD *)(v8 + 448) = v57;
            }
            goto LABEL_143;
          }
          if ( (v54 & 0x200) == 0 )
            goto LABEL_142;
          v56 = v55 == v53.QuadPart;
LABEL_139:
          if ( !v56 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 272056LL);
LABEL_142:
          *(LARGE_INTEGER *)(v8 + 448) = v53;
        }
      }
LABEL_143:
      *(LARGE_INTEGER *)(v8 + 40) = v53;
LABEL_62:
      *(LARGE_INTEGER *)(v8 + 32) = v29;
      NtfsWriteFileSizes(a1, v8, 0LL, 0, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v8 + 264), v8, (struct _CC_FILE_SIZES *)(v8 + 24));
      ++*(_DWORD *)(v8 + 644);
LABEL_39:
      v27 = FromIndex;
      goto LABEL_144;
    }
    v50 = *(_QWORD *)(v8 + 448);
    if ( v50 >= v29.QuadPart )
    {
      if ( *(_QWORD *)(v8 + 40) <= v29.QuadPart )
        goto LABEL_61;
      if ( *(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) && v29.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
      {
        v52 = (v29.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v52 < v50 )
        {
          if ( (v35 & 0x200) != 0 && v50 != v52 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 272055LL);
          *(_QWORD *)(v8 + 448) = v52;
        }
        goto LABEL_61;
      }
      if ( (v35 & 0x200) == 0 )
      {
LABEL_117:
        *(LARGE_INTEGER *)(v8 + 448) = v29;
        goto LABEL_61;
      }
      v51 = v50 == v29.QuadPart;
    }
    else
    {
      v51 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
    }
    if ( !v51 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 272055LL);
    goto LABEL_117;
  }
LABEL_144:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( *(_DWORD *)(a2 + 44) > v27 )
    *(_DWORD *)(a2 + 44) = v27;
  return v68;
}
