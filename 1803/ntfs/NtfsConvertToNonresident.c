/*
 * XREFs of NtfsConvertToNonresident @ 0x1C00EC28C
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C00145B0 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtfsOpenFile @ 0x1C00F19D0 (NtfsOpenFile.c)
 *     MakeRoomForAttribute @ 0x1C0133BFC (MakeRoomForAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C0139580 (NtfsResizeCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsModifyAttributeFlags @ 0x1C019C454 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     NtfsSetEncryption @ 0x1C01CF6AC (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D2E5C (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 *v8; // r15
  int v9; // ecx
  char v10; // al
  char v11; // r13
  int v12; // r9d
  __int64 Scb; // rax
  int v14; // r9d
  __int64 v15; // rsi
  __int64 v16; // rax
  ULONG v17; // r13d
  unsigned int v18; // ebx
  char *v19; // r15
  void *v20; // r15
  unsigned int v21; // r12d
  __int64 v22; // rcx
  int v23; // r9d
  int v24; // ecx
  char *MappedSystemVa; // rax
  int v26; // ecx
  __int64 v27; // rax
  unsigned int v28; // r8d
  __int64 v29; // rax
  unsigned int v30; // ecx
  PVOID v31; // rcx
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  int v33; // [rsp+40h] [rbp-168h]
  char v34; // [rsp+60h] [rbp-148h]
  char v35; // [rsp+61h] [rbp-147h]
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  SIZE_T NumberOfBytes_4; // [rsp+68h] [rbp-140h] BYREF
  UNICODE_STRING v38; // [rsp+70h] [rbp-138h] BYREF
  void *Src; // [rsp+80h] [rbp-128h]
  PMDL MdlChain; // [rsp+88h] [rbp-120h] BYREF
  unsigned int Length; // [rsp+90h] [rbp-118h]
  unsigned int v42; // [rsp+94h] [rbp-114h]
  ULONG v43; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h]
  char *v45; // [rsp+A8h] [rbp-100h]
  void *v46; // [rsp+B0h] [rbp-F8h]
  __int64 *v47; // [rsp+B8h] [rbp-F0h]
  __int64 v48; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+C8h] [rbp-E0h] BYREF
  _BYTE v50[96]; // [rsp+E0h] [rbp-C8h] BYREF
  char v51; // [rsp+140h] [rbp-68h] BYREF

  v8 = a5;
  v46 = a5;
  v47 = a5;
  P = 0LL;
  v9 = *(_DWORD *)a3;
  HIDWORD(NumberOfBytes_4) = *(_DWORD *)a3;
  WORD1(NumberOfBytes_4) = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v48 = 0LL;
  MdlChain = 0LL;
  v35 = 0;
  if ( !a4 || (v10 = 1, v9 != 128) )
    v10 = 0;
  v34 = v10;
  v11 = 0;
  if ( *(_QWORD *)(a1 + 360) && v9 == 128 && !v10 )
  {
    v34 = 1;
    v11 = 1;
  }
  v38.Length = 2 * *(unsigned __int8 *)(a3 + 9);
  v38.MaximumLength = v38.Length;
  v38.Buffer = (PWCH)(a3 + *(unsigned __int16 *)(a3 + 10));
  if ( !a5 )
  {
    v8 = (__int64 *)v50;
    v46 = v50;
    v47 = (__int64 *)v50;
    memset(v50, 0, 0x58uLL);
    v35 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            HIDWORD(NumberOfBytes_4),
            &v38,
            0LL,
            0,
            0LL,
            0,
            (__int64)v50) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202479, v12, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x37000316EFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 202479LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202479LL);
    }
    v9 = HIDWORD(NumberOfBytes_4);
  }
  NumberOfBytes = v38.Length;
  Length = v38.Length;
  Scb = NtfsCreateScb(a1, a2, v9, (unsigned int)&v38, 0, 0LL, (__int64)&NumberOfBytes_4);
  v15 = Scb;
  v48 = Scb;
  if ( v11 )
  {
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
    {
      v28 = *(_DWORD *)(Scb + 32);
      if ( v28 != *(_DWORD *)(a3 + 16) )
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, v28, 0LL, 0, 1, 1, 1, 1, v8);
    }
  }
  NtfsUpdateScbFromAttribute(a1, v15, a3, v14);
  *(_DWORD *)(v15 + 496) |= 0x4000u;
  v16 = *(_QWORD *)(v15 + 480);
  if ( v16 )
    *(_QWORD *)(v16 + 96) = a1;
  if ( *(_DWORD *)(v15 + 240) == 128
    && (v34 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 272) + 16LL), 0LL)) )
  {
    v17 = *(_DWORD *)(a3 + 16);
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 88) + 476LL) & (v17 + *(_DWORD *)(*(_QWORD *)(a2 + 88) + 472LL));
    v42 = v18;
    NumberOfBytes += v18;
    Length = NumberOfBytes;
    v43 = v17;
    v34 = 1;
    if ( v17 )
    {
      if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v26 = *(_DWORD *)(a1 + 8);
        if ( (v26 & 0x100) == 0 )
        {
          v27 = *(_QWORD *)(a1 + 72);
          if ( v27 )
          {
            if ( (*(_DWORD *)(v27 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              *(_DWORD *)(a1 + 8) = v26 | 0x100;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 202575LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202575LL);
            }
          }
        }
      }
    }
  }
  else
  {
    v18 = 0;
    v42 = 0;
    NtfsCreateInternalAttributeStream(a1, v15, 1, 0, (__int64)L",.", 0LL);
    NtfsSetBothCacheSizes(a1, *(_QWORD *)(v15 + 264), (unsigned __int64 *)(v15 + 24), v15);
    v17 = *(_DWORD *)(v15 + 40);
    v43 = v17;
    if ( v17 )
    {
      if ( *(_BYTE *)(a1 + 28) == 4 )
      {
        v24 = *(_DWORD *)(a1 + 8);
        if ( (v24 & 0x100) == 0 )
        {
          v29 = *(_QWORD *)(a1 + 72);
          if ( v29 )
          {
            if ( (*(_DWORD *)(v29 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
            {
              v30 = v24 & 0xFFFFFFFE;
              *(_DWORD *)(a1 + 8) = v30;
              *(_DWORD *)(a1 + 8) = v30 | 0x100;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 202654LL);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202654LL);
            }
          }
        }
      }
      CcMdlRead(*(PFILE_OBJECT *)(v15 + 264), &NtfsLarge0, v17, &MdlChain, &IoStatus);
      if ( (MdlChain->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)MdlChain->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
      v45 = MappedSystemVa;
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 202667LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, a2, 202667LL);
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
    v19 = &v51;
  }
  v38.Buffer = (PWCH)&v19[v18];
  memmove(v38.Buffer, (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)), v38.Length);
  if ( v34 )
  {
    Src = v19;
    v45 = v19;
    if ( v17 )
    {
      memmove(v19, (const void *)(a3 + *(unsigned __int16 *)(a3 + 20)), v17);
      memset(&v19[v17], 0, NumberOfBytes - v38.Length - v17);
    }
  }
  v20 = v46;
  NtfsDeleteAttributeRecord(a1, a2, 15, (__int64)v46);
  LOBYTE(v33) = 1;
  Priority[0] = v17;
  v21 = HIDWORD(NumberOfBytes_4);
  NtfsCreateNonresidentWithValue(
    a1,
    a2,
    SHIDWORD(NumberOfBytes_4),
    (int)&v38,
    Src,
    *(SIZE_T *)Priority,
    SWORD1(NumberOfBytes_4),
    v15,
    v33,
    1,
    (__int64)v20);
  if ( !v35 )
  {
    NtfsCleanupAttributeContext(v22, v20);
    memset(v20, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v21, &v38, 0LL, 0, 0LL, 0, (__int64)v20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202770, v23, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031812LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 202770LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 202770LL);
    }
  }
  v31 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v35 )
    NtfsCleanupAttributeContext(v31, v20);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 264), MdlChain);
}
