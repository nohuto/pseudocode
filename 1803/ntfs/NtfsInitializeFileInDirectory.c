/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C014A0F4
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0028550 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     NtfsInitializeQuotaFile @ 0x1C0145BC4 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0145C5C (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0147364 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C0147404 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTxfDir @ 0x1C0147588 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0149D38 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C014AA28 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0152C40 (NtfsInitializeDeletedDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C01FB40C (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAllocateMftRecord @ 0x1C00BC0EC (NtfsAllocateMftRecord.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsFindIndexEntry @ 0x1C00D1A20 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00DCF48 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCF80 (NtfsInitializeMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00DD584 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 *     TxfAddTxfDataAttribute @ 0x1C0123078 (TxfAddTxfDataAttribute.c)
 *     NtfsSystemFileExId @ 0x1C014A964 (NtfsSystemFileExId.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r15
  __int64 v13; // r12
  __int64 v14; // rsi
  unsigned __int16 v15; // r14
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // bl
  __int64 v19; // r9
  unsigned __int8 v20; // si
  char v21; // r10
  __int64 v22; // rax
  volatile signed __int32 *v23; // r8
  __int64 v24; // rsi
  bool v25; // zf
  __int64 v26; // rbx
  int v27; // r9d
  _DWORD *v28; // rax
  __int64 v29; // rdx
  LARGE_INTEGER v30; // rax
  BOOLEAN v31; // al
  __int64 v32; // rcx
  int v34; // [rsp+90h] [rbp-1E0h]
  int v35; // [rsp+A0h] [rbp-1D0h]
  _BYTE v36[2]; // [rsp+DAh] [rbp-196h] BYREF
  char v37; // [rsp+DCh] [rbp-194h]
  char v38[3]; // [rsp+DDh] [rbp-193h] BYREF
  PVOID v39; // [rsp+E0h] [rbp-190h] BYREF
  PVOID v40; // [rsp+E8h] [rbp-188h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-180h]
  int v42; // [rsp+F8h] [rbp-178h] BYREF
  int v43[2]; // [rsp+100h] [rbp-170h] BYREF
  PVOID Bcb; // [rsp+108h] [rbp-168h] BYREF
  __int64 v45; // [rsp+110h] [rbp-160h]
  const void **v46; // [rsp+118h] [rbp-158h]
  __int64 v47; // [rsp+120h] [rbp-150h]
  __int64 *v48; // [rsp+128h] [rbp-148h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+130h] [rbp-140h] BYREF
  __int64 v50; // [rsp+138h] [rbp-138h]
  __int64 v51; // [rsp+140h] [rbp-130h]
  _QWORD v52[12]; // [rsp+148h] [rbp-128h] BYREF
  _QWORD v53[16]; // [rsp+1A8h] [rbp-C8h] BYREF

  v46 = (const void **)a4;
  v10 = a3;
  v47 = a1;
  v40 = 0LL;
  Bcb = 0LL;
  v39 = 0LL;
  v13 = *(_QWORD *)(a2 + 176);
  v50 = v13;
  v14 = 0LL;
  v41 = 0LL;
  v42 = 1;
  v45 = 0LL;
  if ( !a3 )
    v10 = *(_QWORD *)(a2 + 168);
  v15 = *a4;
  if ( (unsigned __int16)(*a4 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 214219LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 214219LL);
  }
  memset(v53, 0, 0x74uLL);
  v53[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v53[8]) = v15 >> 1;
  memmove((char *)&v53[8] + 2, v46[1], v15);
  memset(v52, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (int)v53, 0, 0LL, &Bcb, &v48, 0LL);
  v18 = IndexEntry;
  v37 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x1000344F3LL);
    if ( !*(_QWORD *)(v10 + 192) )
      NtfsLoadSecurityDescriptor(a1, v10);
    if ( v18 )
    {
      v19 = *v48;
      *(_QWORD *)v43 = *v48;
      v20 = a5;
    }
    else
    {
      *(_QWORD *)v43 = NtfsAllocateMftRecord(a1, v13, 0);
      NtfsPinMftRecord(a1, v13, v43, 1, &v40, &v39, (LARGE_INTEGER)&FileOffset);
      NtfsVerifyFileRecordIsNotInUse(a1, 0LL, (__int64)v39, (__int64 *)v43, 0);
      v20 = a5;
      NtfsInitializeMftRecord(a1, v13, (__int64)v43, (__int64)v39, v40, a5);
      v19 = *(_QWORD *)v43;
    }
    if ( a6 || (v21 = 32, v20) )
      v21 = 34;
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(volatile signed __int32 **)(v22 + 288);
    if ( !v23 )
      v23 = *(volatile signed __int32 **)(*(_QWORD *)(v22 + 88) + 5944LL);
    v24 = NtfsCreateFcb(a1, v13, v23, v19, v21 | (unsigned __int8)((v18 == 0 ? 4 : 0) | (a7 != 0 ? 8 : 0)), &v42);
    v41 = v24;
    v25 = v18 == 0;
    if ( !v18 )
    {
      if ( (v42 & 2) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 214356LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214356LL);
      }
      v25 = 1;
    }
    if ( v25 && (v42 & 1) != 0 )
    {
      v51 = 0xCC00034563LL;
      NtfsAttachCorruptionSimple(a1, 2, 2, 214371, 0, v34);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCC00034563LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 214371LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 214371LL);
    }
    if ( !NtfsAcquireExclusiveFcb(a1, v24, 0LL, 2) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      NtfsAcquireExclusiveFcb(a1, v24, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *(_QWORD *)(v24 + 104) )
    {
      v31 = NtfsAcquirePagingResourceExclusive(a1, v24, 0);
      v32 = 0LL;
      if ( v31 )
        v32 = v24;
      v45 = v32;
      if ( !v32 )
      {
        NtfsReleaseFcbEx(a1, v24, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
        NtfsAcquirePagingResourceExclusive(a1, v24, 1u);
        v45 = v24;
        NtfsAcquireExclusiveFcb(a1, v24, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
    }
    ExAcquirePushLockSharedEx(v13 + 640, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v24 + 28));
    ExReleasePushLockEx(v13 + 640, 0LL);
    if ( v37 )
    {
      v14 = v41;
      v26 = v41 + 8;
      if ( !NtfsLookupInFileRecord(a1, v41, (_DWORD *)(v41 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v52) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 214587, v27, v26, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4E0003463BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 214587LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v26, 0, 214587LL);
      }
    }
    else
    {
      v36[0] = 0;
      *((_WORD *)v39 + 11) |= 1u;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 648));
      v14 = v41;
      *(_DWORD *)(v41 + 256) = *(_DWORD *)(v10 + 256);
      v28 = *(_DWORD **)(v10 + 192);
      *(_QWORD *)(v14 + 192) = v28;
      ++*v28;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 648));
      if ( !a7 && !a8 && *(_QWORD *)(v10 + 200) && (*(_DWORD *)(v13 + 4432) & 0x10) != 0 )
      {
        *(_DWORD *)(v14 + 248) = *(_DWORD *)(v10 + 248);
        NtfsFixupQuota(a1);
      }
      NtfsInitializeFcbAndStdInfo(a1, v14, a5, a6, 0, 0, 6, v35, 0LL, 0LL);
      NtfsAddLink(a1, 0LL, 0, a2, v14, (__int64)v53, (__int64)v36, v38, 0LL, 0LL, 0LL, 0LL);
      v29 = *(_QWORD *)(v14 + 288);
      if ( v29 != *(_QWORD *)(*(_QWORD *)(v29 + 16) + 5944LL) )
        TxfAddTxfDataAttribute(a1, v29, v14, (int)v36, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v39 + 11) |= 4u;
      v30 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v13 + 48),
              v40,
              2,
              (__int64 *)v39,
              *((_DWORD *)v39 + 6),
              0,
              0LL,
              0,
              FileOffset.QuadPart,
              0,
              0,
              *(_DWORD *)(v13 + 352));
      *((LARGE_INTEGER *)v39 + 1) = v30;
    }
    *(_WORD *)(v14 + 34) = NtfsSystemFileExId(v46);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v52);
  if ( v40 )
  {
    CcUnpinData(v40);
    v40 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v14;
}
