/*
 * XREFs of NtfsWalkUpTree @ 0x1C00C2B80
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C01DEB20 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01C3494 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01F8E1C (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD, __int64),
        __int64 a4)
{
  __int64 (__fastcall *v5)(__int64, __int64, __int64, _QWORD, __int64); // rdi
  __int64 v6; // r9
  __int64 v8; // rbx
  __int64 Scb; // r12
  __int64 *v10; // r14
  __int64 v11; // r8
  __int64 v12; // rax
  char v13; // r15
  char v14; // al
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r9d
  unsigned int v21; // edi
  _QWORD *v22; // rdi
  _QWORD *v23; // rcx
  _QWORD *v24; // rdi
  __int64 v25; // r15
  unsigned __int8 v26; // r10
  __int64 v27; // r9
  __int64 Fcb; // rbx
  __int64 v29; // rcx
  unsigned __int8 v30; // al
  _QWORD *NextChildScb; // rax
  int v32; // edx
  int v33; // r9d
  PVOID v34; // rsi
  __int64 v35; // rdi
  int v37; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v39; // [rsp+53h] [rbp-145h]
  char v40; // [rsp+54h] [rbp-144h]
  char v41; // [rsp+56h] [rbp-142h]
  char v42; // [rsp+57h] [rbp-141h] BYREF
  char v43; // [rsp+58h] [rbp-140h] BYREF
  __int64 v44; // [rsp+60h] [rbp-138h]
  __int64 v45; // [rsp+68h] [rbp-130h]
  __int16 v46; // [rsp+74h] [rbp-124h] BYREF
  int v47; // [rsp+78h] [rbp-120h]
  __int64 v48; // [rsp+80h] [rbp-118h]
  _QWORD *v49; // [rsp+88h] [rbp-110h]
  __int64 v50; // [rsp+90h] [rbp-108h]
  __int64 v51; // [rsp+98h] [rbp-100h] BYREF
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-E8h]
  _WORD v55[4]; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-D8h]
  int v57; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-C8h]
  __int64 v59; // [rsp+D8h] [rbp-C0h]
  __int64 v60[21]; // [rsp+F0h] [rbp-A8h] BYREF

  v5 = a3;
  v6 = a2;
  v8 = a2;
  v45 = a2;
  v48 = 0LL;
  v44 = 0LL;
  Scb = 0LL;
  v49 = 0LL;
  v40 = 0;
  v10 = 0LL;
  v50 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(v6, Scb, 0);
      Scb = (__int64)NextChildScb;
      v49 = NextChildScb;
      if ( !NextChildScb )
        break;
      v6 = a2;
    }
    while ( *((_DWORD *)NextChildScb + 60) != 160 );
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 32LL);
    if ( v8 == *(_QWORD *)(v11 + 168) )
      break;
    v12 = *(_QWORD *)(a4 + 40);
    if ( v12 )
    {
      v57 = 6;
      v58 = 0LL;
      v59 = v12;
    }
    else
    {
      v57 = 0;
    }
    memset(v60, 0, 0x58uLL);
    v60[10] = (__int64)&v57;
    v39 = 1;
    v13 = 0;
    v14 = NtfsLookupInFileRecord(a1, v8, (_DWORD *)(v8 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    while ( v14 )
    {
      v16 = v60[0] + *(unsigned __int16 *)(v60[0] + 20);
      v60[12] = v16;
      v15 = *(unsigned __int8 *)(v16 + 65);
      if ( (v15 & 3) != 2 )
      {
        v10 = (__int64 *)v16;
        v50 = v16;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v17 = *(_QWORD *)(a4 + 40);
        if ( !v17 )
          break;
        if ( *(_DWORD *)v17 == *(_DWORD *)v16 )
        {
          v26 = *(_BYTE *)(v17 + 65);
          if ( (v26 & 3) != 0 && (v15 & 3) != 0
            || (((unsigned __int8)v15 | v26) & 3) == 0
            && (v30 = *(_BYTE *)(v17 + 64), v30 == *(_BYTE *)(v16 + 64))
            && !memcmp((const void *)(v17 + 66), (const void *)(v16 + 66), 2LL * v30) )
          {
            *(_QWORD *)(a4 + 40) = 0LL;
            break;
          }
        }
        v29 = *(_QWORD *)(a2 + 312);
        if ( v29 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 132), 4, 4) == 2
            && *(_DWORD *)v17 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL) + 8LL) )
          {
            v10 = (__int64 *)v17;
            v50 = v17;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = v45;
            v48 = v44;
            Scb = (__int64)v49;
            break;
          }
          v8 = v45;
          v48 = v44;
          Scb = (__int64)v49;
          v10 = (__int64 *)v50;
        }
      }
      if ( v60[5] )
      {
        LODWORD(Size) = 0;
        v14 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Size, (__int64)v60);
      }
      else
      {
        v14 = NtfsLookupInFileRecord(a1, v8, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               a1,
                               (unsigned int)&v57,
                               (unsigned int)&v51,
                               (unsigned int)&v43,
                               (__int64)&P,
                               (__int64)&v46,
                               (__int64)&v42) )
      {
        v60[13] = 0x15000221ECFLL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 2236111, 0, v37);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221ECFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2236111LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 2236111LL);
      }
      v34 = P;
      v35 = v51;
      NtfsAttachCorruption_IndexEntry(a1, v32, 2236111, v33, v51, v46, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221ECFLL);
      if ( v42 )
        ExFreePoolWithTag(v34, 0);
      if ( v43 )
      {
        v53 = *(_QWORD *)(*(_QWORD *)(v35 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2236111LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v53, 0, 2236111LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2236111LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v51 + 168) + 8, *(_QWORD *)(v51 + 168), 2236111LL);
    }
    if ( !v10 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2236125, v15, v8 + 8, v8, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9600221EDDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2236125LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v8 + 8, v45, 2236125LL);
    }
    v41 = 0;
    v18 = a3(a1, v8, Scb, v10, a4);
    v21 = v18;
    v47 = v18;
    if ( v18 == 31 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2152LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2236172LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236172LL);
      }
      v13 = 1;
      v41 = 1;
      v54 = *(_QWORD *)(a4 + 64);
    }
    else if ( v18 < 0 )
    {
      goto LABEL_100;
    }
    if ( ((*v10 ^ *(_QWORD *)(v8 + 8)) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2236202, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9800221F2ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2236202LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2236202LL);
    }
    if ( v13 )
    {
      LODWORD(v27) = v54;
      goto LABEL_40;
    }
    if ( (*(_DWORD *)(v8 + 176) & 0x10000000) == 0 )
      goto LABEL_39;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    v22 = 0LL;
    v23 = (_QWORD *)(v8 + 48);
    if ( (_QWORD *)*v23 == v23 )
      goto LABEL_23;
    while ( !v22 )
    {
      v24 = (_QWORD *)*v23;
LABEL_22:
      v22 = v24 - 7;
      if ( (*((_DWORD *)v22 + 1) & 2) == 0 )
        goto LABEL_23;
    }
    v24 = (_QWORD *)v22[7];
    if ( v24 != v23 )
      goto LABEL_22;
    v22 = 0LL;
LABEL_23:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( v22 )
    {
      Scb = v22[3];
      v49 = (_QWORD *)Scb;
      v25 = *(_QWORD *)(Scb + 168);
      v48 = v25;
      v44 = v25;
      NtfsAcquireExclusiveFcb(a1, v25, 0LL, 1);
      if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
      {
        *(_QWORD *)(a4 + 72) = Scb;
        NtfsIncrementCloseCounts(Scb, 0, 0);
      }
      goto LABEL_25;
    }
LABEL_39:
    v27 = *v10;
LABEL_40:
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0, v27, 34, 0LL);
    v44 = Fcb;
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
    {
      if ( (*(_DWORD *)(a1 + 396) & 0x8000) != 0
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2152LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
        ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 640LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2236318LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236318LL);
      }
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
    }
    ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 640LL, 0LL);
    v25 = v44;
    v48 = v44;
    if ( (*(_DWORD *)(v44 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v44, 0LL, 0LL);
    Scb = NtfsCreateScb(a1, v44, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v49 = (_QWORD *)Scb;
    if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 72) )
    {
      *(_QWORD *)(a4 + 72) = Scb;
      NtfsIncrementCloseCounts(Scb, 0, 0);
    }
    v10 = (__int64 *)v50;
    if ( v41 )
    {
      v8 = v45;
    }
    else
    {
      v56 = v50 + 66;
      v55[0] = 2 * *(unsigned __int8 *)(v50 + 64);
      v55[1] = v55[0];
      v8 = v45;
      NtfsCreateLcb(a1, Scb, v45, (unsigned int)v55, *(_BYTE *)(v50 + 65), 0LL);
    }
LABEL_25:
    if ( v60[2] )
    {
      CcUnpinData((PVOID)v60[2]);
      v60[2] = 0LL;
    }
    if ( v60[5] )
    {
      CcUnpinData((PVOID)v60[5]);
      v60[5] = 0LL;
    }
    if ( v60[9] )
    {
      CcUnpinData((PVOID)v60[9]);
      v60[9] = 0LL;
    }
    if ( v40 )
      NtfsReleaseFcbEx(a1, v8, 0);
    v8 = v25;
    v45 = v25;
    v40 = 1;
    v5 = a3;
  }
  v21 = v5(a1, v8, v11, 0LL, a4);
  v47 = v21;
  v39 = 0;
LABEL_100:
  if ( v40 )
    NtfsReleaseFcbEx(a1, v8, 0);
  if ( v39 )
    NtfsCleanupAttributeContext(v19, v60);
  return v21;
}
