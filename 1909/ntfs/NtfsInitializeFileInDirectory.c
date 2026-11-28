/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C0169AA4
 * Callers:
 *     TxfResetRm @ 0x1C00549E8 (TxfResetRm.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0166738 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0167EB4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0168EE0 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0169708 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C016A42C (TxfInitializeTopsStream.c)
 *     NtfsInitializeUsnJournal @ 0x1C016C4F4 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTxfDir @ 0x1C016C670 (TxfInitializeTxfDir.c)
 *     NtfsInitializeReparseFile @ 0x1C016D0CC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C016E8EC (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C016E98C (NtfsInitializeQuotaFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C022DFDC (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00596B0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00DB330 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00E7148 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsInitializeMftRecord @ 0x1C00E9E08 (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C00E9F88 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsPinMftRecord @ 0x1C00E9FE4 (NtfsPinMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C00EA3BC (NtfsAllocateMftRecord.c)
 *     TxfAddTxfDataAttribute @ 0x1C010BA88 (TxfAddTxfDataAttribute.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014B5F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSystemFileExId @ 0x1C016A368 (NtfsSystemFileExId.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned __int16 v16; // r8
  unsigned __int16 v17; // dx
  char IndexEntry; // al
  __int64 v19; // rcx
  char v20; // r12
  __int64 v21; // r9
  unsigned __int8 v22; // bl
  char v23; // r10
  __int64 v24; // rax
  volatile signed __int32 *v25; // r8
  __int64 v26; // rsi
  __int64 v27; // r12
  __int64 v28; // rbx
  __int64 v29; // rsi
  int v30; // r9d
  __int64 v31; // rcx
  volatile signed __int32 *v32; // rdx
  __int64 v33; // rdx
  LARGE_INTEGER v34; // rax
  char v35; // al
  __int64 v36; // rcx
  int v38; // [rsp+90h] [rbp-1F0h]
  int v39; // [rsp+B0h] [rbp-1D0h]
  _BYTE v40[2]; // [rsp+DAh] [rbp-1A6h] BYREF
  char v41; // [rsp+DCh] [rbp-1A4h]
  int v42[2]; // [rsp+E0h] [rbp-1A0h]
  _BYTE v43[8]; // [rsp+E8h] [rbp-198h] BYREF
  PVOID v44; // [rsp+F0h] [rbp-190h] BYREF
  PVOID v45; // [rsp+F8h] [rbp-188h] BYREF
  int v46[2]; // [rsp+100h] [rbp-180h] BYREF
  int v47; // [rsp+108h] [rbp-178h] BYREF
  PVOID Bcb; // [rsp+110h] [rbp-170h] BYREF
  __int64 v49; // [rsp+118h] [rbp-168h]
  __int64 v50; // [rsp+120h] [rbp-160h]
  __int64 v51; // [rsp+128h] [rbp-158h]
  __int64 *v52; // [rsp+130h] [rbp-150h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+138h] [rbp-148h] BYREF
  __int16 *v54; // [rsp+140h] [rbp-140h]
  __int64 v55; // [rsp+148h] [rbp-138h]
  _QWORD v56[12]; // [rsp+158h] [rbp-128h] BYREF
  _QWORD v57[16]; // [rsp+1B8h] [rbp-C8h] BYREF

  v54 = a4;
  v50 = a1;
  memset(v57, 0, 0x74uLL);
  *(_QWORD *)v46 = 0LL;
  v45 = 0LL;
  Bcb = 0LL;
  v44 = 0LL;
  v14 = *(_QWORD *)(a2 + 176);
  v51 = v14;
  v55 = v14;
  v15 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v47 = 1;
  memset(v56, 0, 0x58uLL);
  v49 = 0LL;
  if ( !a3 )
    a3 = *(_QWORD *)(a2 + 168);
  v16 = *a4;
  v17 = (unsigned __int16)*a4 >> 1;
  if ( v17 > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 215263LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 215263LL);
  }
  v57[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v57[8]) = v17;
  memmove((char *)&v57[8] + 2, *((const void **)a4 + 1), v16);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (int)v57, 0, 0LL, &Bcb, &v52, 0LL);
  v20 = IndexEntry;
  v41 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x100034907LL);
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    if ( v20 )
    {
      v21 = *v52;
      *(_QWORD *)v46 = *v52;
      v22 = a5;
    }
    else
    {
      *(_QWORD *)v46 = NtfsAllocateMftRecord(a1, v14, 0);
      NtfsPinMftRecord(a1, v14, v46, 1, &v45, &v44, (LARGE_INTEGER)&FileOffset);
      NtfsVerifyFileRecordIsNotInUse(a1, 0LL, (__int64)v44, (__int64 *)v46, 0);
      v22 = a5;
      NtfsInitializeMftRecord(a1, v14, (__int64)v46, (__int64)v44, v45, a5);
      v21 = *(_QWORD *)v46;
    }
    if ( a6 || (v23 = 32, v22) )
      v23 = 34;
    v24 = *(_QWORD *)(a2 + 168);
    v25 = *(volatile signed __int32 **)(v24 + 312);
    if ( !v25 )
      v25 = *(volatile signed __int32 **)(*(_QWORD *)(v24 + 96) + 6224LL);
    v26 = NtfsCreateFcb(a1, v14, v25, v21, v23 | (unsigned __int8)((v20 == 0 ? 4 : 0) | (a7 != 0 ? 8 : 0)), &v47);
    *(_QWORD *)v42 = v26;
    if ( !v20 )
    {
      if ( (v47 & 2) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 215400LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 215400LL);
      }
      if ( (v47 & 1) != 0 )
      {
        v51 = 0xCC00034977LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 215415, 0, v38);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCC00034977LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 215415LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 215415LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb(a1, v26, 0LL, 2) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
      NtfsAcquireExclusiveFcb(a1, v26, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *(_QWORD *)(v26 + 112) )
    {
      v35 = NtfsAcquirePagingResourceExclusive(a1, v26, 0);
      v36 = 0LL;
      if ( v35 )
        v36 = v26;
      v49 = v36;
      if ( !v36 )
      {
        NtfsReleaseFcbEx(a1, v26, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
        NtfsAcquirePagingResourceExclusive(a1, v26, 1u);
        v49 = v26;
        NtfsAcquireExclusiveFcb(a1, v26, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
    }
    v27 = v51;
    v28 = v51 + 648;
    ExAcquirePushLockSharedEx(v51 + 648, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 28));
    ExReleasePushLockEx(v28, 0LL);
    if ( v41 )
    {
      v15 = *(_QWORD *)v42;
      v29 = *(_QWORD *)v42 + 8LL;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v42,
              (_DWORD *)(*(_QWORD *)v42 + 8LL),
              16,
              0LL,
              0LL,
              0,
              0LL,
              0,
              (__int64)v56) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215632, v30, v29, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034A50LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 215632LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v29, 0, 215632LL);
      }
    }
    else
    {
      v40[0] = 0;
      *((_WORD *)v44 + 11) |= 1u;
      v31 = *(_QWORD *)v42;
      *(_DWORD *)(*(_QWORD *)v42 + 272LL) = *(_DWORD *)(a3 + 272);
      v32 = *(volatile signed __int32 **)(a3 + 208);
      *(_QWORD *)(v31 + 208) = v32;
      if ( _InterlockedIncrement(v32) <= 1 )
        __fastfail(0xEu);
      if ( a7 || a8 || !*(_QWORD *)(a3 + 120) || (*(_DWORD *)(v27 + 4440) & 0x10) == 0 )
      {
        v15 = *(_QWORD *)v42;
      }
      else
      {
        v15 = *(_QWORD *)v42;
        *(_DWORD *)(*(_QWORD *)v42 + 256LL) = *(_DWORD *)(a3 + 256);
        NtfsFixupQuota(a1, v15);
      }
      NtfsInitializeFcbAndStdInfo(a1, v15, a5, a6, 0, 0, 6, 0LL, 0, v39, 0LL, 0LL);
      NtfsAddLink(a1, 0, 0, a2, v15, (__int64)v57, (__int64)v40, v43, 0LL, 0LL, 0LL, 0LL);
      v33 = *(_QWORD *)(v15 + 312);
      if ( v33 != *(_QWORD *)(*(_QWORD *)(v33 + 16) + 6224LL) )
        TxfAddTxfDataAttribute(a1, v33, v15, (int)v40, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v44 + 11) |= 4u;
      v34 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v27 + 48),
              v45,
              2,
              (__int64 *)v44,
              *((_DWORD *)v44 + 6),
              0,
              0LL,
              0,
              FileOffset.QuadPart,
              0,
              0,
              *(_DWORD *)(v27 + 360));
      *((LARGE_INTEGER *)v44 + 1) = v34;
    }
    *(_WORD *)(v15 + 34) = NtfsSystemFileExId(v54);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, v15, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v19, v56);
  if ( v45 )
  {
    CcUnpinData(v45);
    v45 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v15;
}
