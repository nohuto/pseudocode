/*
 * XREFs of NtfsWalkUpTree @ 0x1C00DA460
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0162CCC (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C02186A0 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0003720 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033D80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FF2B4 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0231154 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD *, __int64),
        __int64 a4,
        char a5)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r13
  _QWORD *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rax
  char *v14; // rbx
  char v15; // al
  int v16; // r9d
  char *v17; // rdx
  _QWORD *v18; // rcx
  char v19; // si
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // r13
  _QWORD *v24; // rbx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  __int64 Fcb; // rbx
  char v28; // si
  __int64 v29; // rdx
  char v30; // r12
  char v31; // r13
  _QWORD *v32; // r14
  _QWORD *v33; // rcx
  _QWORD *v34; // r14
  __int64 v35; // r14
  __int64 v36; // rsi
  char v37; // r10
  __int64 v38; // r9
  __int64 Scb; // rdx
  __int16 v40; // cx
  __int64 v41; // rcx
  _QWORD *NextChildScb; // rax
  int v43; // edx
  int v44; // r9d
  PVOID v45; // rsi
  __int64 v46; // rdi
  char v47; // al
  int v49; // [rsp+28h] [rbp-170h]
  size_t v50; // [rsp+38h] [rbp-160h]
  char v51; // [rsp+50h] [rbp-148h]
  char v52; // [rsp+51h] [rbp-147h]
  char v53; // [rsp+52h] [rbp-146h]
  char v54; // [rsp+53h] [rbp-145h]
  char v55; // [rsp+54h] [rbp-144h]
  char v56; // [rsp+56h] [rbp-142h] BYREF
  char v57; // [rsp+57h] [rbp-141h] BYREF
  char v58; // [rsp+58h] [rbp-140h]
  char v59; // [rsp+59h] [rbp-13Fh]
  char v60; // [rsp+5Ah] [rbp-13Eh]
  char v61; // [rsp+5Bh] [rbp-13Dh] BYREF
  __int16 v62; // [rsp+5Ch] [rbp-13Ch] BYREF
  __int64 v63; // [rsp+60h] [rbp-138h]
  __int64 v64; // [rsp+68h] [rbp-130h]
  int v65; // [rsp+74h] [rbp-124h]
  char *v66; // [rsp+78h] [rbp-120h]
  _QWORD *v67; // [rsp+80h] [rbp-118h]
  __int64 v68; // [rsp+88h] [rbp-110h]
  int v69[2]; // [rsp+90h] [rbp-108h] BYREF
  __int64 v70; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-F0h]
  const void *v73[2]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD *v75; // [rsp+C8h] [rbp-D0h]
  __int128 v76; // [rsp+D0h] [rbp-C8h] BYREF
  __int128 v77; // [rsp+E0h] [rbp-B8h]
  _QWORD v78[21]; // [rsp+F0h] [rbp-A8h] BYREF

  v7 = a1;
  v8 = a2;
  v64 = a2;
  v9 = 0LL;
  v67 = 0LL;
  v63 = 0LL;
  v54 = 0;
  v59 = 1;
  v52 = 0;
  v10 = 0LL;
  v66 = 0LL;
  memset(v78, 0, 0x58uLL);
  v76 = 0LL;
  v77 = 0LL;
  v72 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(a2, v9, 0);
      v9 = (__int64)NextChildScb;
      v67 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
  }
  while ( 1 )
  {
    v11 = v8;
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 32LL);
    if ( v8 == *(_QWORD *)(v12 + 168) )
      break;
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && (v13 = *(_QWORD *)(a4 + 40)) != 0 )
    {
      LODWORD(v76) = 6;
      v14 = 0LL;
      *((_QWORD *)&v76 + 1) = 0LL;
      *(_QWORD *)&v77 = v13;
    }
    else
    {
      v14 = 0LL;
      LODWORD(v76) = 0;
    }
    memset(v78, 0, 0x58uLL);
    v78[10] = &v76;
    v53 = 1;
    v15 = NtfsLookupInFileRecord(v7, v8, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v78);
    while ( v15 )
    {
      v17 = (char *)(v78[0] + *(unsigned __int16 *)(v78[0] + 20LL));
      v75 = v17;
      v16 = (unsigned __int8)v17[65];
      if ( (v16 & 3) != 2 )
      {
        v10 = v17;
        v66 = v17;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v14 = *(char **)(a4 + 40);
        if ( !v14 )
          break;
        if ( *(_DWORD *)v14 == *(_DWORD *)v17 )
        {
          v37 = v14[65];
          if ( (v37 & 3) != 0 && (v16 & 3) != 0
            || (((unsigned __int8)v16 | (unsigned __int8)v37) & 3) == 0
            && v14[64] == v17[64]
            && !memcmp(v14 + 66, v17 + 66, 2LL * (unsigned __int8)v14[64]) )
          {
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            break;
          }
        }
        v41 = *(_QWORD *)(a2 + 312);
        if ( v41 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 132), 4, 4) == 2
            && *(_DWORD *)v14 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL) + 8LL) )
          {
            v10 = v14;
            v66 = v14;
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = v64;
            v9 = (__int64)v67;
            break;
          }
          v8 = v64;
          v9 = (__int64)v67;
          v10 = v66;
        }
        v14 = 0LL;
      }
      if ( v78[5] )
      {
        LODWORD(v50) = 0;
        v15 = NtfsLookupExternalAttribute(v7, v8, 0x30u, 0LL, 0LL, 0, 0LL, v50, (__int64)v78);
      }
      else
      {
        v15 = NtfsLookupInFileRecord(v7, v8, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v78);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      *(_QWORD *)v69 = v14;
      P = v14;
      v62 = (__int16)v14;
      v57 = 0;
      v56 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               v7,
                               (unsigned int)&v76,
                               (unsigned int)v69,
                               (unsigned int)&v57,
                               (__int64)&P,
                               (__int64)&v62,
                               (__int64)&v56) )
      {
        v78[12] = 0x15000221E78LL;
        NtfsAttachCorruptionSimple(v7, 2, 2, 2236024, 0, v49);
        NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x15000221E78LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 3221225522LL, 2236024LL);
        NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 2236024LL);
      }
      v45 = P;
      v46 = *(_QWORD *)v69;
      NtfsAttachCorruption_IndexEntry(v7, v43, 2236024, v44, v69[0], v62, P);
      NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x15000221E78LL);
      if ( v56 )
        ExFreePoolWithTag(v45, 0);
      if ( v57 )
      {
        v74 = *(_QWORD *)(*(_QWORD *)(v46 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v46 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 2236024LL);
        NtfsRaiseStatusInternal(v7, -1073741566, (int)&v74, 0, 2236024LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 2236024LL);
      NtfsRaiseStatusInternal(
        v7,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v69 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v69 + 168LL),
        2236024LL);
    }
    v18 = (_QWORD *)(v11 + 8);
    if ( !v10 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 2236038, v16, (__int64)v18, v8, 0);
      NtfsAttachRepairInfoPriv(v7, 256, 0LL, (_LIST_ENTRY *)0x9600221E86LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 2236038LL);
      NtfsRaiseStatusInternal(v7, -1073741566, v64 + 8, v64, 2236038LL);
    }
    if ( ((*v10 ^ *v18) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 2236065, v16, v8 + 8, v8, 0);
      NtfsAttachRepairInfoPriv(v7, 256, 0LL, (_LIST_ENTRY *)0x9800221EA1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 2236065LL);
      NtfsRaiseStatusInternal(v7, -1073741566, v8 + 8, v64, 2236065LL);
    }
    v75 = v10;
    v19 = 0;
    v58 = 0;
    v20 = a3(v7, v8, v9, v10, a4);
    v22 = v20;
    v65 = v20;
    if ( v20 == 31 )
    {
      v23 = a2;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2168LL)) )
      {
        *(_DWORD *)(v7 + 8) |= 0x100u;
        NtfsRaiseStatusInternal(v7, -1073741608, 0, 0, 2236100LL);
      }
      v19 = 1;
      v58 = 1;
      v72 = *(_QWORD *)(a4 + 56);
    }
    else
    {
      if ( v20 < 0 )
        goto LABEL_128;
      v23 = a2;
    }
    if ( v19 )
    {
      LODWORD(v38) = v72;
      goto LABEL_67;
    }
    if ( (*(_DWORD *)(v8 + 176) & 0x10000000) == 0 )
      goto LABEL_66;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    v24 = 0LL;
    v25 = (_QWORD *)(v8 + 48);
    if ( (_QWORD *)*v25 == v25 )
      goto LABEL_25;
    while ( !v24 )
    {
      v26 = (_QWORD *)*v25;
LABEL_24:
      v24 = v26 - 7;
      if ( (*((_DWORD *)v24 + 1) & 2) == 0 )
        goto LABEL_25;
    }
    v26 = (_QWORD *)v24[7];
    if ( v26 != v25 )
      goto LABEL_24;
    v24 = 0LL;
LABEL_25:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( !v24 )
    {
LABEL_66:
      v38 = *v10;
LABEL_67:
      Fcb = NtfsCreateFcb(v7, *(_QWORD *)(v23 + 96), 0, v38, 34, 0LL);
      v63 = Fcb;
      v52 = 1;
      v68 = 0LL;
      v70 = 0LL;
      goto LABEL_27;
    }
    v68 = v24[3];
    v70 = v68;
    Fcb = *(_QWORD *)(v68 + 168);
    v63 = Fcb;
LABEL_27:
    v28 = 0;
    while ( 2 )
    {
      if ( v28 || (a5 & 1) != 0 || (*(_DWORD *)(Fcb + 4) & 8) == 0 )
        v28 = 1;
      v60 = v28;
      if ( (*(_DWORD *)(v7 + 428) & 0x8000) == 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2168LL)) )
      {
        if ( v28 )
          NtfsAcquireExclusiveFcb(v7, Fcb, 0LL, 1);
        else
          NtfsAcquireSharedFcb(v7, Fcb, 0LL, 1);
        v30 = 1;
        v51 = 1;
      }
      else
      {
        if ( v28 )
          v47 = NtfsAcquireExclusiveFcb(v7, Fcb, 0LL, 3);
        else
          v47 = NtfsAcquireSharedFcb(v7, Fcb, 0LL, 3);
        v51 = v47;
        v30 = v47;
        if ( !v47 )
        {
          *(_DWORD *)(a1 + 8) |= 0x100u;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236218LL);
        }
      }
      v55 = v28;
      v31 = v28;
      if ( v28 )
        goto LABEL_45;
      if ( *(_WORD *)(Fcb + 32) )
      {
        v31 = 1;
        v55 = 1;
        goto LABEL_45;
      }
      if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
        goto LABEL_125;
      if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_DWORD *)(a4 + 24) == *(_DWORD *)(Fcb + 8) )
        goto LABEL_45;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
      v32 = 0LL;
      v33 = (_QWORD *)(Fcb + 48);
      if ( (_QWORD *)*v33 == v33 )
        goto LABEL_44;
      while ( 2 )
      {
        if ( !v32 )
        {
          v34 = (_QWORD *)*v33;
          goto LABEL_43;
        }
        v34 = (_QWORD *)v32[7];
        if ( v34 != v33 )
        {
LABEL_43:
          v32 = v34 - 7;
          if ( (*((_DWORD *)v32 + 1) & 2) == 0 )
            goto LABEL_44;
          continue;
        }
        break;
      }
      v32 = 0LL;
LABEL_44:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
      if ( v32 )
      {
LABEL_45:
        v35 = a1;
        goto LABEL_46;
      }
LABEL_125:
      v35 = a1;
      NtfsReleaseFcbEx(a1, Fcb, 0);
      v30 = 0;
      v51 = 0;
      v28 = 1;
      v60 = 1;
LABEL_46:
      if ( !v30 )
      {
        v7 = a1;
        continue;
      }
      break;
    }
    if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
    {
      LOBYTE(v29) = 1;
      NtfsUpdateFcbInfoFromDisk(v35, v29, 0LL, Fcb, 0LL, 0LL);
    }
    if ( v52 )
    {
      Scb = NtfsCreateScb(v35, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v70 = Scb;
      if ( !v58 )
      {
        v73[0] = 0LL;
        v73[1] = v66 + 66;
        v40 = (unsigned __int8)v66[64];
        v73[0] = (const void *)(unsigned __int16)(2 * v40);
        *(_DWORD *)((char *)v73 + 2) = (unsigned __int16)(2 * v40);
        v61 = v59;
        NtfsCreateLcb(v35, Scb, v8, v73, v66[65], (__int64)&v61);
      }
      ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
      ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
      v52 = 0;
      v8 = v64;
      Fcb = v63;
      v36 = v70;
      v68 = v70;
      v30 = v51;
      v31 = v55;
    }
    else
    {
      v36 = v68;
    }
    if ( v78[2] )
    {
      CcUnpinData((PVOID)v78[2]);
      v78[2] = 0LL;
    }
    if ( v78[5] )
    {
      CcUnpinData((PVOID)v78[5]);
      v78[5] = 0LL;
    }
    if ( v78[9] )
    {
      CcUnpinData((PVOID)v78[9]);
      v78[9] = 0LL;
    }
    if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 64) )
    {
      *(_QWORD *)(a4 + 64) = v36;
      NtfsIncrementCloseCounts(v36, 0, 0);
    }
    if ( v54 )
      NtfsReleaseFcbEx(v35, v8, 0);
    v8 = Fcb;
    v64 = Fcb;
    v67 = (_QWORD *)v36;
    v54 = v30;
    v59 = v31;
    v63 = 0LL;
    v60 = 0;
    v10 = v66;
    v9 = v68;
    v7 = a1;
  }
  v22 = a3(v7, v8, v12, 0LL, a4);
  v65 = v22;
  v53 = 0;
LABEL_128:
  if ( v54 )
    NtfsReleaseFcbEx(v7, v8, 0);
  if ( v53 )
    NtfsCleanupAttributeContext(v21, v78);
  return v22;
}
