/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C01916A0
 * Callers:
 *     TxfResetRm @ 0x1C0059954 (TxfResetRm.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E47C (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018FA60 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0190A78 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C019128C (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C0192038 (TxfInitializeTopsStream.c)
 *     NtfsInitializeUsnJournal @ 0x1C019416C (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTxfDir @ 0x1C01942E8 (TxfInitializeTxfDir.c)
 *     NtfsInitializeQuotaFile @ 0x1C019C2A8 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C019C344 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C019C3E4 (NtfsInitializeReparseFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C0259A30 (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280780 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005E67C (NtfsPostVcbIsCorrupt.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBA10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsFindIndexEntry @ 0x1C00DE1C0 (NtfsFindIndexEntry.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C01302C4 (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C01306E8 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C0130720 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C0133454 (NtfsAllocateMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0134CB8 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C0134FF8 (NtfsAddLink.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015D228 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddTxfDataAttribute @ 0x1C017A5FC (TxfAddTxfDataAttribute.c)
 *     NtfsSystemFileExId @ 0x1C0191F6C (NtfsSystemFileExId.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FDB54 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C02389E8 (NtfsFixupQuota.c)
 */

_DWORD *__fastcall NtfsInitializeFileInDirectory(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v11; // r14
  _DWORD *v14; // rbx
  unsigned int v15; // r15d
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // r12
  __int64 v19; // rbx
  __int64 v20; // r9
  unsigned __int8 v21; // si
  int v22; // r10d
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
  BOOLEAN v33; // al
  _DWORD *v34; // rcx
  int v36; // [rsp+90h] [rbp-1F0h]
  __int64 v37; // [rsp+B0h] [rbp-1D0h]
  _BYTE v38[2]; // [rsp+DAh] [rbp-1A6h] BYREF
  char v39; // [rsp+DCh] [rbp-1A4h]
  char v40[3]; // [rsp+DDh] [rbp-1A3h] BYREF
  _DWORD *v41; // [rsp+E0h] [rbp-1A0h]
  PVOID v42; // [rsp+F0h] [rbp-190h] BYREF
  PVOID v43; // [rsp+F8h] [rbp-188h] BYREF
  int v44[2]; // [rsp+100h] [rbp-180h] BYREF
  int v45[2]; // [rsp+108h] [rbp-178h]
  int v46; // [rsp+110h] [rbp-170h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp-168h] BYREF
  _DWORD *v48; // [rsp+120h] [rbp-160h]
  __int64 v49; // [rsp+128h] [rbp-158h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+130h] [rbp-150h] BYREF
  _DWORD *v51; // [rsp+138h] [rbp-148h]
  const void **v52; // [rsp+140h] [rbp-140h]
  __int64 v53; // [rsp+148h] [rbp-138h]
  __int64 v54; // [rsp+150h] [rbp-130h]
  _QWORD v55[12]; // [rsp+158h] [rbp-128h] BYREF
  int v56[32]; // [rsp+1B8h] [rbp-C8h] BYREF

  v52 = a4;
  v11 = a3;
  v51 = a1;
  *(_QWORD *)v44 = 0LL;
  FileOffset.QuadPart = 0LL;
  v49 = 0LL;
  v43 = 0LL;
  Bcb = 0LL;
  v42 = 0LL;
  v40[0] = 0;
  *(_QWORD *)v45 = *(_QWORD *)(a2 + 176);
  v53 = *(_QWORD *)v45;
  v14 = 0LL;
  v41 = 0LL;
  v46 = 1;
  v48 = 0LL;
  if ( !a3 )
    v11 = *(_QWORD *)(a2 + 168);
  v15 = *(unsigned __int16 *)a4;
  if ( (unsigned __int16)((unsigned __int16)v15 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 215302LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 215302LL);
  }
  memset(v56, 0, 0x74uLL);
  *(_QWORD *)v56 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  LOBYTE(v56[16]) = (unsigned __int16)v15 >> 1;
  memmove((char *)&v56[16] + 2, a4[1], v15);
  memset(v55, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (__int64)v56, 0, 0LL, &Bcb, &v49, 0LL);
  v18 = IndexEntry;
  v39 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt((__int64)a1, 3221225522LL, 0LL, 0LL, 0x10003492ELL);
    if ( !*(_QWORD *)(v11 + 208) )
      NtfsLoadSecurityDescriptor((__int64)a1, v11);
    v19 = *(_QWORD *)v45;
    if ( v18 )
    {
      v20 = *(_QWORD *)v49;
      *(_QWORD *)v44 = *(_QWORD *)v49;
      v21 = a5;
    }
    else
    {
      *(_QWORD *)v44 = NtfsAllocateMftRecord((__int64)a1, *(__int64 *)v45, 0);
      NtfsPinMftRecord((__int64)a1, *(__int64 *)v45, v44, 1, &v43, &v42, (LARGE_INTEGER)&FileOffset);
      NtfsVerifyFileRecordIsNotInUse((__int64)a1, 0LL, (__int64)v42, (__int64 *)v44, 0);
      v21 = a5;
      NtfsInitializeMftRecord((__int64)a1, v19, (__int64)v44, (__int64)v42, v43, a5);
      v20 = *(_QWORD *)v44;
    }
    if ( a6 || (v22 = 32, v21) )
      v22 = 34;
    v23 = *(_QWORD *)(a2 + 168);
    v24 = *(volatile signed __int32 **)(v23 + 312);
    if ( !v24 )
      v24 = *(volatile signed __int32 **)(*(_QWORD *)(v23 + 96) + 6296LL);
    v25 = (_DWORD *)NtfsCreateFcb((__int64)a1, v19, v24, v20, v22 | (v18 == 0 ? 4 : 0) | (a7 != 0 ? 8 : 0), &v46);
    v41 = v25;
    if ( !v18 )
    {
      if ( (v46 & 2) != 0 )
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 215439LL);
      if ( (v46 & 1) != 0 )
      {
        v54 = 0xCC0003499ELL;
        NtfsAttachCorruptionSimple((_DWORD)a1, 2, 2, 215454, 0, v36);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCC0003499ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225522LL, 215454LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 215454LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v25, 0LL, 2) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 168), 0);
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v25, 0LL, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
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
        NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
      }
    }
    ExAcquirePushLockSharedEx(v19 + 656, 0LL);
    _InterlockedDecrement(v25 + 7);
    ExReleasePushLockEx(v19 + 656, 0LL);
    if ( v39 )
    {
      v14 = v41;
      v26 = (__int64)(v41 + 2);
      if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)v41, v41 + 2, 0x10u, 0LL, 0LL, 0, 0LL, 0, (__int64)v55) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 215671, v27, v26, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034A77LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 215671LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v26, 0, 215671LL);
      }
    }
    else
    {
      v38[0] = 0;
      *((_WORD *)v42 + 11) |= 1u;
      v28 = v41;
      v41[68] = *(_DWORD *)(v11 + 272);
      v29 = *(volatile signed __int32 **)(v11 + 208);
      *((_QWORD *)v28 + 26) = v29;
      if ( _InterlockedIncrement(v29) <= 1 )
        __fastfail(0xEu);
      v30 = *(_QWORD *)v45;
      if ( a7 || a8 || !*(_QWORD *)(v11 + 120) || (*(_DWORD *)(*(_QWORD *)v45 + 4512LL) & 0x10) == 0 )
      {
        v14 = v41;
      }
      else
      {
        v14 = v41;
        v41[64] = *(_DWORD *)(v11 + 256);
        NtfsFixupQuota((_DWORD)a1);
      }
      NtfsInitializeFcbAndStdInfo((__int64)a1, (__int64)v14, a5, a6, 0, 0, 6, 0LL, 0, v37, 0LL, 0LL);
      NtfsAddLink((__int64)a1, 0LL, 0, a2, (__int64)v14, (__int64)v56, (__int64)v38, v40, 0LL, 0LL, 0LL, 0LL);
      v31 = *((_QWORD *)v14 + 39);
      if ( v31 != *(_QWORD *)(*(_QWORD *)(v31 + 16) + 6296LL) )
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
              *(_DWORD *)(v30 + 360));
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
