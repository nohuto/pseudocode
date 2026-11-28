/*
 * XREFs of NtfsConvertToNonresident @ 0x1C00B74A8
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0023A6C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtOfsSetLength @ 0x1C00C2F44 (NtOfsSetLength.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsOpenFile @ 0x1C00F12B0 (NtfsOpenFile.c)
 *     MakeRoomForAttribute @ 0x1C0156EF4 (MakeRoomForAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C0158118 (NtfsResizeCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0167878 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C0169560 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C017C3CC (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C01CB4B4 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01CC228 (NtfsRenameAttributePriv.c)
 *     NtfsStreamRename @ 0x1C01EA8F8 (NtfsStreamRename.c)
 *     NtfsRearrangeFile @ 0x1C01FC40C (NtfsRearrangeFile.c)
 *     NtfsSetEncryption @ 0x1C0201A34 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C02055F8 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C02310E0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B7C4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00FDEA4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, _BYTE *a5)
{
  _BYTE *v9; // r13
  int v10; // ecx
  char v11; // al
  char v12; // r12
  int v13; // r9d
  __int64 Scb; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  ULONG v17; // r12d
  unsigned int v18; // ebx
  char *v19; // r15
  __int64 v20; // rcx
  int v21; // r9d
  int v22; // ecx
  char *MappedSystemVa; // rax
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  unsigned int v28; // ecx
  PVOID v29; // rcx
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v31; // [rsp+30h] [rbp-178h]
  int v32; // [rsp+38h] [rbp-170h]
  int v33; // [rsp+40h] [rbp-168h]
  char v34; // [rsp+60h] [rbp-148h]
  char v35; // [rsp+61h] [rbp-147h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  SIZE_T NumberOfBytes_4; // [rsp+68h] [rbp-140h] BYREF
  UNICODE_STRING v38; // [rsp+70h] [rbp-138h] BYREF
  int v39; // [rsp+80h] [rbp-128h]
  void *Src; // [rsp+88h] [rbp-120h]
  PMDL MdlChain; // [rsp+90h] [rbp-118h] BYREF
  unsigned int Length; // [rsp+98h] [rbp-110h]
  unsigned int v43; // [rsp+9Ch] [rbp-10Ch]
  ULONG v44; // [rsp+A0h] [rbp-108h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  char *v46; // [rsp+B0h] [rbp-F8h]
  __int64 v47; // [rsp+B8h] [rbp-F0h]
  _BYTE *v48; // [rsp+C0h] [rbp-E8h]
  __int64 v49; // [rsp+C8h] [rbp-E0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v51[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v52; // [rsp+140h] [rbp-68h] BYREF

  v47 = a3;
  v9 = a5;
  v48 = a5;
  P = 0LL;
  memset(v51, 0, 0x58uLL);
  v10 = *(_DWORD *)a3;
  v39 = *(_DWORD *)a3;
  WORD1(NumberOfBytes_4) = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v49 = 0LL;
  MdlChain = 0LL;
  v35 = 0;
  if ( !a4 || (v11 = 1, v10 != 128) )
    v11 = 0;
  v34 = v11;
  v12 = 0;
  *(_QWORD *)&v38.Length = 0LL;
  v38.Buffer = 0LL;
  if ( *(_QWORD *)(a1 + 392) && v10 == 128 && !v11 )
  {
    v34 = 1;
    v12 = 1;
  }
  v38.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v38.MaximumLength = v38.Length;
  v38.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  if ( !a5 )
  {
    v9 = v51;
    v48 = v51;
    v35 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v38, 0LL, 0, 0LL, 0, (__int64)v51) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202793, v13, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3700031829LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 202793LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202793LL);
    }
    v10 = v39;
  }
  NumberOfBytes = v38.Length;
  Length = v38.Length;
  Scb = NtfsCreateScb(a1, a2, v10, (unsigned int)&v38, 0, 0LL, (__int64)&NumberOfBytes_4);
  v15 = Scb;
  v49 = Scb;
  if ( v12 )
  {
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
    {
      v26 = *(unsigned int *)(Scb + 32);
      if ( (_DWORD)v26 != *(_DWORD *)(a3 + 16) )
      {
        LOBYTE(v33) = 1;
        LOBYTE(v32) = 1;
        LOBYTE(v31) = 1;
        LOBYTE(Priority[0]) = 1;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, v26, 0LL, 0, Priority[0], v31, v32, v33, v9);
      }
    }
  }
  NtfsUpdateScbFromAttribute(a1, v15, a3);
  *(_DWORD *)(v15 + 496) |= 0x4000u;
  v16 = *(_QWORD *)(v15 + 480);
  if ( v16 )
    *(_QWORD *)(v16 + 96) = a1;
  if ( *(_DWORD *)(v15 + 240) == 128
    && (v34 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), 0LL)) )
  {
    v17 = *(_DWORD *)(a3 + 16);
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 96) + 484LL) & (v17 + *(_DWORD *)(*(_QWORD *)(a2 + 96) + 480LL));
    v43 = v18;
    NumberOfBytes += v18;
    Length = NumberOfBytes;
    v44 = v17;
    v34 = 1;
    if ( v17 )
    {
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v24 = *(_DWORD *)(a1 + 8);
        if ( (v24 & 0x100) == 0 )
        {
          v25 = *(_QWORD *)(a1 + 104);
          if ( v25 )
          {
            if ( (*(_DWORD *)(v25 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              *(_DWORD *)(a1 + 8) = v24 | 0x100;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 202889LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202889LL);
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
    NtfsCreateInternalAttributeStream(a1, v15, 1, 0, (__int64)L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 264), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
    v17 = *(_DWORD *)(v15 + 40);
    v44 = v17;
    if ( v17 )
    {
      IoStatus.Pointer = 0LL;
      IoStatus.Information = 0LL;
      if ( *(_BYTE *)(a1 + 24) == 4 )
      {
        v22 = *(_DWORD *)(a1 + 8);
        if ( (v22 & 0x100) == 0 )
        {
          v27 = *(_QWORD *)(a1 + 104);
          if ( v27 )
          {
            if ( (*(_DWORD *)(v27 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              v28 = v22 & 0xFFFFFFFE;
              *(_DWORD *)(a1 + 8) = v28;
              *(_DWORD *)(a1 + 8) = v28 | 0x100;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 202968LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202968LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v15 + 264), &NtfsLarge0, v17, &MdlChain, &IoStatus);
      if ( (MdlChain->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      v46 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 202981LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202981LL);
      }
    }
  }
  if ( NumberOfBytes > 8 )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x4146744Eu);
    v19 = (char *)P;
  }
  else
  {
    v19 = &v52;
  }
  v38.Buffer = (PWCH)&v19[v18];
  memmove(v38.Buffer, (const void *)(v47 + *(unsigned __int16 *)(v47 + 10)), v38.Length);
  if ( v34 )
  {
    Src = v19;
    v46 = v19;
    if ( v17 )
    {
      memmove(v19, (const void *)(v47 + *(unsigned __int16 *)(v47 + 20)), v17);
      memset(&v19[v17], 0, NumberOfBytes - v38.Length - v17);
    }
  }
  NtfsDeleteAttributeRecord(a1, a2, 15LL, v9);
  LOBYTE(v33) = 1;
  Priority[0] = v17;
  NtfsCreateNonresidentWithValue(
    a1,
    a2,
    v39,
    (int)&v38,
    Src,
    *(size_t *)Priority,
    SWORD1(NumberOfBytes_4),
    v15,
    v33,
    1,
    (__int64)v9);
  if ( !v35 )
  {
    NtfsCleanupAttributeContext(v20, v9);
    memset(v9, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v38, 0LL, 0, 0LL, 0, (__int64)v9) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203084, v21, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x380003194CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203084LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 203084LL);
    }
  }
  v29 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v35 )
    NtfsCleanupAttributeContext(v29, v9);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 264), MdlChain);
}
