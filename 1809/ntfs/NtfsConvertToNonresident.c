/*
 * XREFs of NtfsConvertToNonresident @ 0x1C00B4A48
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0003124 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002E978 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsOpenFile @ 0x1C00C3B30 (NtfsOpenFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     MakeRoomForAttribute @ 0x1C0142B9C (MakeRoomForAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C01490DC (NtfsResizeCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01B87D0 (NtfsRenameAttributePriv.c)
 *     NtfsStreamRename @ 0x1C01D7430 (NtfsStreamRename.c)
 *     NtfsRearrangeFile @ 0x1C01E93B8 (NtfsRearrangeFile.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01F2648 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C01F2C78 (NtfsShuffleFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C023CB60 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0248320 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00DE4A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, int *a3, char a4, _BYTE *a5)
{
  int *v5; // r15
  _BYTE *v8; // r12
  int v9; // ecx
  char v10; // al
  char v11; // r13
  int v12; // r9d
  __int64 Scb; // rax
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rax
  ULONG v17; // r13d
  unsigned int v18; // ebx
  int v19; // ecx
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  PVOID MappedSystemVa; // rax
  char *PoolWithTag; // rax
  __int64 v25; // rcx
  char v26; // r13
  __int64 v27; // rbx
  int v28; // r9d
  PVOID v29; // rcx
  unsigned int v30; // ecx
  ULONG Priority[2]; // [rsp+28h] [rbp-170h]
  int v32; // [rsp+30h] [rbp-168h]
  int v33; // [rsp+38h] [rbp-160h]
  char v34[4]; // [rsp+40h] [rbp-158h]
  char v35; // [rsp+60h] [rbp-138h]
  char v36; // [rsp+61h] [rbp-137h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-134h]
  SIZE_T NumberOfBytes_4; // [rsp+68h] [rbp-130h] BYREF
  UNICODE_STRING v39; // [rsp+70h] [rbp-128h] BYREF
  void *Src; // [rsp+80h] [rbp-118h]
  PMDL MdlChain; // [rsp+88h] [rbp-110h] BYREF
  unsigned int Length; // [rsp+90h] [rbp-108h]
  unsigned int v43; // [rsp+94h] [rbp-104h]
  ULONG v44; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h]
  PVOID Pointer; // [rsp+A8h] [rbp-F0h]
  _BYTE *v47; // [rsp+B0h] [rbp-E8h]
  __int64 v48; // [rsp+B8h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE v50[96]; // [rsp+D0h] [rbp-C8h] BYREF
  char v51; // [rsp+130h] [rbp-68h] BYREF

  v5 = a3;
  v8 = a5;
  v47 = a5;
  P = 0LL;
  v9 = *a3;
  HIDWORD(NumberOfBytes_4) = *a3;
  WORD1(NumberOfBytes_4) = *((_WORD *)a3 + 6);
  Src = 0LL;
  v48 = 0LL;
  MdlChain = 0LL;
  v36 = 0;
  if ( !a4 || (v10 = 1, v9 != 128) )
    v10 = 0;
  v35 = v10;
  v11 = 0;
  if ( *(_QWORD *)(a1 + 360) && v9 == 128 && !v10 )
  {
    v35 = 1;
    v11 = 1;
  }
  v39.Length = 2 * *((unsigned __int8 *)a3 + 9);
  v39.MaximumLength = v39.Length;
  v39.Buffer = (PWCH)((char *)a3 + *((unsigned __int16 *)a3 + 5));
  if ( !a5 )
  {
    v8 = v50;
    v47 = v50;
    memset(v50, 0, 0x58uLL);
    v36 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v39, 0LL, 0, 0LL, 0, (__int64)v50) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202757, v12, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031805LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 202757LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202757LL);
    }
    v9 = HIDWORD(NumberOfBytes_4);
  }
  NumberOfBytes = v39.Length;
  Length = v39.Length;
  Scb = NtfsCreateScb(a1, a2, v9, (unsigned int)&v39, 0, 0LL, (__int64)&NumberOfBytes_4);
  v14 = Scb;
  v48 = Scb;
  if ( v11
    && (*(_DWORD *)(Scb + 184) & 0x200) != 0
    && (v15 = *(unsigned int *)(Scb + 32), (_DWORD)v15 != v5[4])
    && (v34[0] = 1,
        LOBYTE(v33) = 1,
        LOBYTE(v32) = 1,
        LOBYTE(Priority[0]) = 1,
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          a1,
          a2,
          v15,
          0LL,
          0,
          Priority[0],
          v32,
          v33,
          *(_DWORD *)v34,
          v8),
        EvaluateCurrentState((_DWORD **)&g_Feature_4116159801_62589731_FeatureDescriptorDetails))
    && (v5 = *(int **)v8, *(_BYTE *)(*(_QWORD *)v8 + 8LL)) )
  {
    v26 = v36;
  }
  else
  {
    NtfsUpdateScbFromAttribute(a1, v14, v5);
    *(_DWORD *)(v14 + 496) |= 0x4000u;
    v16 = *(_QWORD *)(v14 + 480);
    if ( v16 )
      *(_QWORD *)(v16 + 96) = a1;
    if ( *(_DWORD *)(v14 + 240) == 128
      && (v35 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v14 + 272) + 16LL), 0LL)) )
    {
      v17 = v5[4];
      v18 = *(_DWORD *)(*(_QWORD *)(a2 + 96) + 476LL) & (v17 + *(_DWORD *)(*(_QWORD *)(a2 + 96) + 472LL));
      v43 = v18;
      NumberOfBytes += v18;
      Length = NumberOfBytes;
      v44 = v17;
      v35 = 1;
      if ( v17 )
      {
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v19 = *(_DWORD *)(a1 + 8);
          if ( (v19 & 0x100) == 0 )
          {
            v20 = *(_QWORD *)(a1 + 72);
            if ( v20 )
            {
              if ( (*(_DWORD *)(v20 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
              {
                *(_DWORD *)(a1 + 8) = v19 | 0x100;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 202866LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202866LL);
              }
            }
          }
        }
      }
    }
    else
    {
      v18 = 0;
      v43 = 0;
      NtfsCreateInternalAttributeStream(a1, (__int64)L",.", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
      v17 = *(_DWORD *)(v14 + 40);
      v44 = v17;
      if ( v17 )
      {
        if ( *(_BYTE *)(a1 + 24) == 4 )
        {
          v21 = *(_DWORD *)(a1 + 8);
          if ( (v21 & 0x100) == 0 )
          {
            v22 = *(_QWORD *)(a1 + 72);
            if ( v22 )
            {
              if ( (*(_DWORD *)(v22 + 16) & 2) == 0 && *(_QWORD *)(v14 + 16) )
              {
                v30 = v21 & 0xFFFFFFFE;
                *(_DWORD *)(a1 + 8) = v30;
                *(_DWORD *)(a1 + 8) = v30 | 0x100;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 202945LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202945LL);
              }
            }
          }
        }
        CcMdlRead(*(PFILE_OBJECT *)(v14 + 264), &NtfsLarge0, v17, &MdlChain, &IoStatus);
        if ( (MdlChain->MdlFlags & 5) != 0 )
          MappedSystemVa = MdlChain->MappedSystemVa;
        else
          MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        Pointer = MappedSystemVa;
        Src = MappedSystemVa;
        if ( !MappedSystemVa )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 202958LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202958LL);
        }
      }
    }
    if ( NumberOfBytes <= 8 )
    {
      PoolWithTag = &v51;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4146744Eu);
      P = PoolWithTag;
    }
    IoStatus.Pointer = PoolWithTag;
    v39.Buffer = (PWCH)&PoolWithTag[v18];
    memmove(v39.Buffer, (char *)v5 + *((unsigned __int16 *)v5 + 5), v39.Length);
    if ( v35 )
    {
      Src = IoStatus.Pointer;
      Pointer = IoStatus.Pointer;
      if ( v17 )
      {
        memmove(IoStatus.Pointer, (char *)v5 + *((unsigned __int16 *)v5 + 10), v17);
        memset((char *)IoStatus.Pointer + v17, 0, NumberOfBytes - v39.Length - v17);
      }
    }
    NtfsDeleteAttributeRecord(a1);
    Priority[0] = v17;
    NtfsCreateNonresidentWithValue(
      a1,
      a2,
      SHIDWORD(NumberOfBytes_4),
      (int)&v39,
      Src,
      *(SIZE_T *)Priority,
      SWORD1(NumberOfBytes_4),
      v14,
      1,
      1,
      (__int64)v8);
    v26 = v36;
    if ( !v36 )
    {
      NtfsCleanupAttributeContext(v25, v8);
      memset(v8, 0, 0x58uLL);
      v27 = a2 + 8;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v39, 0LL, 0, 0LL, 0, (__int64)v8) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203061, v28, v27, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031935LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203061LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v27, a2, 203061LL);
      }
    }
  }
  v29 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v26 )
    NtfsCleanupAttributeContext(v29, v8);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v14 + 264), MdlChain);
}
