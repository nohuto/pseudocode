/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C0154B04
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C002B844 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsInitializeUsnJournal @ 0x1C0151C74 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C0151E24 (TxfInitializeTopsStream.c)
 *     NtfsCreateCorruptLog @ 0x1C0154768 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C0155BE4 (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C015664C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C016BA8C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C016BB24 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C016BBC4 (NtfsInitializeReparseFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C0223680 (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0249900 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00BB660 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsAllocateMftRecord @ 0x1C0112E60 (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C01175E8 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0117A44 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C0117A7C (NtfsInitializeMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0117C00 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddTxfDataAttribute @ 0x1C014E76C (TxfAddTxfDataAttribute.c)
 *     NtfsSystemFileExId @ 0x1C01553D0 (NtfsSystemFileExId.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 */

_DWORD *__fastcall NtfsInitializeFileInDirectory(
        _QWORD *a1,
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
  __int64 v11; // r14
  _DWORD *v14; // rbx
  unsigned __int16 v15; // r15
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // r12
  __int64 v19; // rbx
  __int64 v20; // r9
  unsigned __int8 v21; // si
  char v22; // r10
  __int64 v23; // rax
  volatile signed __int32 *v24; // r8
  _DWORD *v25; // rsi
  __int64 v26; // rsi
  int v27; // r9d
  _DWORD *v28; // rcx
  volatile signed __int32 *v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rdx
  LARGE_INTEGER v32; // rax
  char v33; // al
  _DWORD *v34; // rcx
  int v36; // [rsp+90h] [rbp-1F0h]
  int v37; // [rsp+B0h] [rbp-1D0h]
  _BYTE v38[2]; // [rsp+DAh] [rbp-1A6h] BYREF
  char v39; // [rsp+DCh] [rbp-1A4h]
  _DWORD *v40; // [rsp+E0h] [rbp-1A0h]
  _BYTE v41[8]; // [rsp+E8h] [rbp-198h] BYREF
  PVOID v42; // [rsp+F0h] [rbp-190h] BYREF
  PVOID v43; // [rsp+F8h] [rbp-188h] BYREF
  int v44[2]; // [rsp+100h] [rbp-180h]
  int v45; // [rsp+108h] [rbp-178h] BYREF
  int v46[2]; // [rsp+110h] [rbp-170h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp-168h] BYREF
  _DWORD *v48; // [rsp+120h] [rbp-160h]
  _QWORD *v49; // [rsp+128h] [rbp-158h]
  __int64 *v50; // [rsp+130h] [rbp-150h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+138h] [rbp-148h] BYREF
  __int16 *v52; // [rsp+140h] [rbp-140h]
  __int64 v53; // [rsp+148h] [rbp-138h]
  __int64 v54; // [rsp+150h] [rbp-130h]
  _QWORD v55[12]; // [rsp+158h] [rbp-128h] BYREF
  _QWORD v56[16]; // [rsp+1B8h] [rbp-C8h] BYREF

  v52 = a4;
  v11 = a3;
  v49 = a1;
  v43 = 0LL;
  Bcb = 0LL;
  v42 = 0LL;
  *(_QWORD *)v44 = *(_QWORD *)(a2 + 176);
  v53 = *(_QWORD *)v44;
  v14 = 0LL;
  v40 = 0LL;
  v45 = 1;
  v48 = 0LL;
  if ( !a3 )
    v11 = *(_QWORD *)(a2 + 168);
  v15 = *a4;
  if ( (unsigned __int16)((unsigned __int16)*a4 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 215364LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 215364LL);
  }
  memset(v56, 0, 0x74uLL);
  v56[0] = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v56[8]) = v15 >> 1;
  memmove((char *)&v56[8] + 2, *((const void **)a4 + 1), v15);
  memset(v55, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry((__int64)a1, a2, (int)v56, 0, 0LL, &Bcb, &v50, 0LL);
  v18 = IndexEntry;
  v39 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt((__int64)a1, 3221225522LL, 0LL, 0LL, 0x10003496CLL);
    if ( !*(_QWORD *)(v11 + 208) )
      NtfsLoadSecurityDescriptor((__int64)a1, v11);
    v19 = *(_QWORD *)v44;
    if ( v18 )
    {
      v20 = *v50;
      *(_QWORD *)v46 = *v50;
      v21 = a5;
    }
    else
    {
      *(_QWORD *)v46 = NtfsAllocateMftRecord(a1, *(__int64 *)v44, 0);
      NtfsPinMftRecord((__int64)a1, *(__int64 *)v44, v46, 1, &v43, &v42, (LARGE_INTEGER)&FileOffset);
      NtfsVerifyFileRecordIsNotInUse((__int64)a1, 0LL, (__int64)v42, (__int64 *)v46, 0);
      v21 = a5;
      NtfsInitializeMftRecord((__int64)a1, v19, (__int64)v46, (__int64)v42, v43, a5);
      v20 = *(_QWORD *)v46;
    }
    if ( a6 || (v22 = 32, v21) )
      v22 = 34;
    v23 = *(_QWORD *)(a2 + 168);
    v24 = *(volatile signed __int32 **)(v23 + 312);
    if ( !v24 )
      v24 = *(volatile signed __int32 **)(*(_QWORD *)(v23 + 96) + 6224LL);
    v25 = (_DWORD *)NtfsCreateFcb(
                      (__int64)a1,
                      v19,
                      v24,
                      v20,
                      v22 | (unsigned __int8)((v18 == 0 ? 4 : 0) | (a7 != 0 ? 8 : 0)),
                      &v45);
    v40 = v25;
    if ( !v18 )
    {
      if ( (v45 & 2) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 215501LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 215501LL);
      }
      if ( (v45 & 1) != 0 )
      {
        v54 = 0xCC000349DCLL;
        NtfsAttachCorruptionSimple((_DWORD)a1, 2, 2, 215516, 0, v36);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCC000349DCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 215516LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 215516LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v25, 0LL, 2) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v25, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *((_QWORD *)v25 + 14) )
    {
      v33 = NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v25, 0);
      v34 = 0LL;
      if ( v33 )
        v34 = v25;
      v48 = v34;
      if ( !v34 )
      {
        NtfsReleaseFcbEx((__int64)a1, (__int64)v25, 0);
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
        NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v25, 1u);
        v48 = v25;
        NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v25, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
    }
    ExAcquirePushLockSharedEx(v19 + 640, 0LL);
    _InterlockedDecrement(v25 + 7);
    ExReleasePushLockEx(v19 + 640, 0LL);
    if ( v39 )
    {
      v14 = v40;
      v26 = (__int64)(v40 + 2);
      if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)v40, v40 + 2, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v55) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 215733, v27, v26, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034AB5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 215733LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v26, 0, 215733LL);
      }
    }
    else
    {
      v38[0] = 0;
      *((_WORD *)v42 + 11) |= 1u;
      v28 = v40;
      v40[68] = *(_DWORD *)(v11 + 272);
      v29 = *(volatile signed __int32 **)(v11 + 208);
      *((_QWORD *)v28 + 26) = v29;
      if ( _InterlockedIncrement(v29) <= 1 )
        __fastfail(0xEu);
      v30 = *(_QWORD *)v44;
      if ( a7 || a8 || !*(_QWORD *)(v11 + 120) || (*(_DWORD *)(*(_QWORD *)v44 + 4432LL) & 0x10) == 0 )
      {
        v14 = v40;
      }
      else
      {
        v14 = v40;
        v40[66] = *(_DWORD *)(v11 + 264);
        NtfsFixupQuota((int)a1);
      }
      NtfsInitializeFcbAndStdInfo((__int64)a1, (__int64)v14, a5, a6, 0, 0, 6, 0LL, 0, v37, 0LL, 0LL);
      NtfsAddLink((__int64)a1, 0LL, 0, a2, (__int64)v14, (__int64)v56, (__int64)v38, v41, 0LL, 0LL, 0LL, 0LL);
      v31 = *((_QWORD *)v14 + 39);
      if ( v31 != *(_QWORD *)(*(_QWORD *)(v31 + 16) + 6224LL) )
        TxfAddTxfDataAttribute((int)a1, v31, (__int64)v14, (int)v38, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v42 + 11) |= 4u;
      v32 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(v30 + 48),
              v43,
              2,
              (__int64 *)v42,
              *((_DWORD *)v42 + 6),
              0,
              0LL,
              0,
              FileOffset.QuadPart,
              0,
              0,
              *(_DWORD *)(v30 + 352));
      *((LARGE_INTEGER *)v42 + 1) = v32;
    }
    *((_WORD *)v14 + 17) = NtfsSystemFileExId(v52);
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 1, (__int64)v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v55);
  if ( v43 )
  {
    CcUnpinData(v43);
    v43 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v14;
}
