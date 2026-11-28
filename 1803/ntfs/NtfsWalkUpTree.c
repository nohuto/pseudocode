/*
 * XREFs of NtfsWalkUpTree @ 0x1C00D7FB0
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C01C03C0 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E7CF0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01A7C0C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01D7A28 (NtfsGetIndexEntryValueFromHint.c)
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
  __int64 Scb; // r15
  __int64 *v10; // r12
  __int64 v11; // r8
  __int64 v12; // rax
  char v13; // si
  char v14; // al
  int v15; // r9d
  __int64 v16; // rdx
  char v17; // r8
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  int v21; // r9d
  unsigned int v22; // edi
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  _QWORD *v25; // rdi
  __int64 v26; // rsi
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
  size_t v38; // [rsp+38h] [rbp-160h]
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
  _QWORD v60[21]; // [rsp+F0h] [rbp-A8h] BYREF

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
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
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
    v11 = *(_QWORD *)(*(_QWORD *)(v8 + 88) + 32LL);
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
    v60[10] = &v57;
    v39 = 1;
    v13 = 0;
    v14 = NtfsLookupInFileRecord(a1, v8, (_DWORD *)(v8 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
    while ( v14 )
    {
      v16 = v60[0] + *(unsigned __int16 *)(v60[0] + 20LL);
      v60[12] = v16;
      v17 = *(_BYTE *)(v16 + 65);
      if ( (v17 & 3) != 2 )
      {
        v10 = (__int64 *)v16;
        v50 = v16;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v18 = *(_QWORD *)(a4 + 40);
        if ( !v18 )
          break;
        if ( *(_DWORD *)v18 == *(_DWORD *)v16 )
        {
          v15 = *(unsigned __int8 *)(v18 + 65);
          if ( (v15 & 3) != 0 && (v17 & 3) != 0
            || (LOBYTE(v15) = v17 | v15, (v15 & 3) == 0)
            && (v30 = *(_BYTE *)(v18 + 64), v30 == *(_BYTE *)(v16 + 64))
            && !memcmp((const void *)(v18 + 66), (const void *)(v16 + 66), 2LL * v30) )
          {
            *(_QWORD *)(a4 + 40) = 0LL;
            break;
          }
        }
        v29 = *(_QWORD *)(a2 + 288);
        if ( v29 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 132), 4, 4) == 2
            && *(_DWORD *)v18 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL) + 8LL) )
          {
            v10 = (__int64 *)v18;
            v50 = v18;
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
        LODWORD(v38) = 0;
        v14 = NtfsLookupExternalAttribute(a1, v8, 0x30u, 0LL, 0LL, 0, 0LL, v38, (__int64)v60);
      }
      else
      {
        v14 = NtfsLookupInFileRecord(a1, v8, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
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
        v60[13] = 0x15000221D99LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 2235801, 0, v37);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221D99LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2235801LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 2235801LL);
      }
      v34 = P;
      v35 = v51;
      NtfsAttachCorruption_IndexEntry(a1, v32, 2235801, v33, v51, v46, P);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15000221D99LL);
      if ( v42 )
        ExFreePoolWithTag(v34, 0);
      if ( v43 )
      {
        v53 = *(_QWORD *)(*(_QWORD *)(v35 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 64) + 640LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235801LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&v53, 0, 2235801LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235801LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v51 + 168) + 8, *(_QWORD *)(v51 + 168), 2235801LL);
    }
    if ( !v10 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235815, v15, v8 + 8, v8, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9600221DA7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235815LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v8 + 8, v45, 2235815LL);
    }
    v41 = 0;
    v19 = a3(a1, v8, Scb, v10, a4);
    v22 = v19;
    v47 = v19;
    if ( v19 == 31 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2152LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2235862LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2235862LL);
      }
      v13 = 1;
      v41 = 1;
      v54 = *(_QWORD *)(a4 + 64);
    }
    else if ( v19 < 0 )
    {
      goto LABEL_100;
    }
    if ( ((*v10 ^ *(_QWORD *)(v8 + 8)) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2235892, v21, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9800221DF4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2235892LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2235892LL);
    }
    if ( v13 )
    {
      LODWORD(v27) = v54;
      goto LABEL_40;
    }
    if ( (*(_DWORD *)(v8 + 160) & 0x10000000) == 0 )
      goto LABEL_39;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    v23 = 0LL;
    v24 = (_QWORD *)(v8 + 40);
    if ( (_QWORD *)*v24 == v24 )
      goto LABEL_23;
    while ( !v23 )
    {
      v25 = (_QWORD *)*v24;
LABEL_22:
      v23 = v25 - 7;
      if ( (*((_DWORD *)v23 + 1) & 2) == 0 )
        goto LABEL_23;
    }
    v25 = (_QWORD *)v23[7];
    if ( v25 != v24 )
      goto LABEL_22;
    v23 = 0LL;
LABEL_23:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 8LL));
    if ( v23 )
    {
      Scb = v23[3];
      v49 = (_QWORD *)Scb;
      v26 = *(_QWORD *)(Scb + 168);
      v48 = v26;
      v44 = v26;
      NtfsAcquireExclusiveFcb(a1, v26, 0LL, 1);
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
    Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 88), 0, v27, 34, 0LL);
    v44 = Fcb;
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 3) )
    {
      if ( (*(_DWORD *)(a1 + 396) & 0x8000) != 0
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2152LL)) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 88) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
        ExReleasePushLockEx(*(_QWORD *)(a2 + 88) + 640LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2236008LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236008LL);
      }
      NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 1);
    }
    ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 88) + 640LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleasePushLockEx(*(_QWORD *)(a2 + 88) + 640LL, 0LL);
    v26 = v44;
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
    v8 = v26;
    v45 = v26;
    v40 = 1;
    v5 = a3;
  }
  v22 = v5(a1, v8, v11, 0LL, a4);
  v47 = v22;
  v39 = 0;
LABEL_100:
  if ( v40 )
    NtfsReleaseFcbEx(a1, v8, 0);
  if ( v39 )
    NtfsCleanupAttributeContext(v20, v60);
  return v22;
}
