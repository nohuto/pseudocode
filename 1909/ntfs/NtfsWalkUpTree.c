/*
 * XREFs of NtfsWalkUpTree @ 0x1C00E1280
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C010BB30 (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C01F15D0 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0219048 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C000CC70 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002F700 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01D4CAC (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C020B2E0 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD, __int64),
        __int64 a4,
        char a5)
{
  __int64 (__fastcall *v6)(__int64, __int64, __int64, _QWORD, __int64); // rbx
  __int64 v8; // r12
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rax
  char v14; // al
  int v15; // r9d
  _QWORD *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rbx
  _QWORD *v19; // rbx
  char v20; // r14
  int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // ebx
  _QWORD *v24; // rbx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  __int64 Fcb; // rbx
  char v28; // si
  char v29; // r12
  char v30; // r13
  _QWORD *v31; // r14
  _QWORD *v32; // rcx
  _QWORD *v33; // r14
  __int64 v34; // r14
  unsigned __int8 v35; // r10
  __int64 v36; // r9
  __int64 Scb; // rax
  __int16 v38; // cx
  __int64 v39; // rcx
  unsigned __int8 v40; // al
  _QWORD *NextChildScb; // rax
  int v42; // edx
  int v43; // r9d
  PVOID v44; // rsi
  __int64 v45; // rdi
  char v46; // al
  int v48; // [rsp+28h] [rbp-180h]
  size_t Size; // [rsp+38h] [rbp-170h]
  char v50; // [rsp+50h] [rbp-158h]
  char v51; // [rsp+51h] [rbp-157h]
  char v52; // [rsp+52h] [rbp-156h]
  char v53; // [rsp+53h] [rbp-155h]
  char v54; // [rsp+54h] [rbp-154h]
  char v55; // [rsp+56h] [rbp-152h]
  char v56; // [rsp+57h] [rbp-151h]
  char v57; // [rsp+59h] [rbp-14Fh] BYREF
  char v58; // [rsp+5Ah] [rbp-14Eh] BYREF
  char v59[5]; // [rsp+5Bh] [rbp-14Dh] BYREF
  __int64 v60; // [rsp+60h] [rbp-148h]
  __int64 v61; // [rsp+68h] [rbp-140h]
  __int16 v62; // [rsp+74h] [rbp-134h] BYREF
  _QWORD *v63; // [rsp+78h] [rbp-130h]
  int v64; // [rsp+80h] [rbp-128h]
  __int64 v65; // [rsp+88h] [rbp-120h]
  _QWORD *v66; // [rsp+90h] [rbp-118h]
  __int64 v67; // [rsp+98h] [rbp-110h]
  __int64 v68; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-100h]
  _QWORD v70[2]; // [rsp+B0h] [rbp-F8h] BYREF
  PVOID P; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v72; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 *v73; // [rsp+D0h] [rbp-D8h]
  _QWORD v74[5]; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v75[21]; // [rsp+100h] [rbp-A8h] BYREF

  v6 = a3;
  v8 = a1;
  v9 = a2;
  v61 = a2;
  v10 = 0LL;
  v63 = 0LL;
  v66 = 0LL;
  v60 = 0LL;
  v53 = 0;
  v56 = 1;
  v51 = 0;
  v11 = 0LL;
  v65 = 0LL;
  memset(v75, 0, 0x58uLL);
  memset(v74, 0, 0x20uLL);
  v69 = 0LL;
  if ( (*(_DWORD *)(v9 + 4) & 8) != 0 && (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(a2, v10, 0);
      v10 = (__int64)NextChildScb;
      v63 = NextChildScb;
      v66 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
  }
LABEL_3:
  v12 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 32LL);
  if ( v9 == *(_QWORD *)(v12 + 168) )
  {
    v23 = v6(v8, v9, v12, 0LL, a4);
    v64 = v23;
    v52 = 0;
  }
  else
  {
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && (v13 = *(_QWORD *)(a4 + 40)) != 0 )
    {
      LODWORD(v74[0]) = 6;
      v74[1] = 0LL;
      v74[2] = v13;
    }
    else
    {
      LODWORD(v74[0]) = 0;
    }
    memset(v75, 0, 0x58uLL);
    v75[10] = (__int64)v74;
    v52 = 1;
    v14 = NtfsLookupInFileRecord(v8, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    v16 = v63;
    while ( v14 )
    {
      v17 = v75[0] + *(unsigned __int16 *)(v75[0] + 20);
      v73 = (__int64 *)v17;
      v15 = *(unsigned __int8 *)(v17 + 65);
      if ( (v15 & 3) != 2 )
      {
        v11 = (__int64 *)v17;
        v65 = v17;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v18 = *(_QWORD *)(a4 + 40);
        if ( !v18 )
          break;
        if ( *(_DWORD *)v18 == *(_DWORD *)v17 )
        {
          v35 = *(_BYTE *)(v18 + 65);
          if ( (v35 & 3) != 0 && (v15 & 3) != 0
            || (((unsigned __int8)v15 | v35) & 3) == 0
            && (v40 = *(_BYTE *)(v18 + 64), v40 == *(_BYTE *)(v17 + 64))
            && !memcmp((const void *)(v18 + 66), (const void *)(v17 + 66), 2LL * v40) )
          {
            *(_QWORD *)(a4 + 40) = 0LL;
            break;
          }
        }
        v39 = *(_QWORD *)(a2 + 312);
        if ( v39 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v39 + 132), 4, 4) == 2
            && *(_DWORD *)v18 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL) + 8LL) )
          {
            v11 = (__int64 *)v18;
            v65 = v18;
            *(_QWORD *)(a4 + 40) = 0LL;
            v9 = v61;
            v16 = v66;
            break;
          }
          v9 = v61;
          v16 = v66;
          v11 = (__int64 *)v65;
        }
      }
      if ( v75[5] )
      {
        LODWORD(Size) = 0;
        v14 = NtfsLookupExternalAttribute(v8, v9, 48, 0LL, 0, 0LL, Size, (__int64)v75);
      }
      else
      {
        v14 = NtfsLookupInFileRecord(v8, v9, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               v8,
                               (unsigned int)v74,
                               (unsigned int)&v68,
                               (unsigned int)&v58,
                               (__int64)&P,
                               (__int64)&v62,
                               (__int64)&v57) )
      {
        v75[12] = 0x15000221E5ALL;
        NtfsAttachCorruptionSimple(v8, 2, 2, 2235994, 0, v48);
        NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0x15000221E5ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 3221225522LL, 2235994LL);
        NtfsRaiseStatusInternal(v8, -1073741774, 0, 0, 2235994LL);
      }
      v44 = P;
      v45 = v68;
      NtfsAttachCorruption_IndexEntry(v8, v42, 2235994, v43, v68, v62, P);
      NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0x15000221E5ALL);
      if ( v57 )
        ExFreePoolWithTag(v44, 0);
      if ( v58 )
      {
        v72 = *(_QWORD *)(*(_QWORD *)(v45 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v8 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v45 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(v8 + 96) + 648LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 3221225730LL, 2235994LL);
        NtfsRaiseStatusInternal(v8, -1073741566, (int)&v72, 0, 2235994LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 3221225730LL, 2235994LL);
      NtfsRaiseStatusInternal(v8, -1073741566, *(_QWORD *)(v68 + 168) + 8, *(_QWORD *)(v68 + 168), 2235994LL);
    }
    v19 = (_QWORD *)(v9 + 8);
    if ( !v11 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 2236008, v15, (__int64)v19, v9, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9600221E68LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 3221225730LL, 2236008LL);
      NtfsRaiseStatusInternal(v8, -1073741566, (int)v19, v61, 2236008LL);
    }
    if ( ((*v19 ^ *v11) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v8, 2, 2236035, v15, (__int64)v19, v9, 0);
      NtfsAttachRepairInfoPriv(v8, 256, 0LL, (_LIST_ENTRY *)0x9800221E83LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 3221225730LL, 2236035LL);
      NtfsRaiseStatusInternal(v8, -1073741566, (int)v19, v61, 2236035LL);
    }
    v73 = v11;
    v20 = 0;
    v55 = 0;
    v21 = a3(v8, v9, (__int64)v16, v11, a4);
    v23 = v21;
    v64 = v21;
    if ( v21 == 31 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
      {
        *(_DWORD *)(v8 + 12) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v8, 3221225688LL, 2236070LL);
        NtfsRaiseStatusInternal(v8, -1073741608, 0, 0, 2236070LL);
      }
      v20 = 1;
      v55 = 1;
      v69 = *(_QWORD *)(a4 + 56);
LABEL_18:
      if ( !v20 )
      {
        if ( (*(_DWORD *)(v9 + 176) & 0x10000000) == 0 )
          goto LABEL_65;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
        v24 = 0LL;
        v25 = (_QWORD *)(v9 + 48);
        if ( (_QWORD *)*v25 == v25 )
          goto LABEL_24;
        while ( 1 )
        {
          if ( v24 )
          {
            v26 = (_QWORD *)v24[7];
            if ( v26 == v25 )
            {
              v24 = 0LL;
LABEL_24:
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
              if ( v24 )
              {
                v63 = (_QWORD *)v24[3];
                v67 = (__int64)v63;
                Fcb = v63[21];
                v60 = Fcb;
                goto LABEL_26;
              }
LABEL_65:
              v36 = *v11;
LABEL_66:
              Fcb = NtfsCreateFcb(v8, *(_QWORD *)(a2 + 96), 0LL, v36, 34, 0LL);
              v60 = Fcb;
              v51 = 1;
              v63 = 0LL;
              v67 = 0LL;
LABEL_26:
              v28 = 0;
LABEL_27:
              if ( v28 || (a5 & 1) != 0 || (*(_DWORD *)(Fcb + 4) & 8) == 0 )
                v28 = 1;
              if ( (*(_DWORD *)(v8 + 428) & 0x8000) == 0
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) )
              {
                if ( v28 )
                  NtfsAcquireExclusiveFcb(v8, Fcb, 0LL, 1);
                else
                  NtfsAcquireSharedFcb(v8, Fcb, 0LL, 1);
                v29 = 1;
                v50 = 1;
              }
              else
              {
                if ( v28 )
                  v46 = NtfsAcquireExclusiveFcb(v8, Fcb, 0LL, 3);
                else
                  v46 = NtfsAcquireSharedFcb(v8, Fcb, 0LL, 3);
                v50 = v46;
                v29 = v46;
                if ( !v46 )
                {
                  *(_DWORD *)(a1 + 12) |= 0x100u;
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2236188LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236188LL);
                }
              }
              v54 = v28;
              v30 = v28;
              if ( v28 )
                goto LABEL_44;
              if ( *(_WORD *)(Fcb + 32) )
              {
                v30 = 1;
                v54 = 1;
                goto LABEL_44;
              }
              if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
              {
LABEL_126:
                NtfsReleaseFcbEx(a1, Fcb, 0);
                v29 = 0;
                v50 = 0;
                v28 = 1;
                goto LABEL_44;
              }
              if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_DWORD *)(a4 + 24) == *(_DWORD *)(Fcb + 8) )
                goto LABEL_44;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
              v31 = 0LL;
              v32 = (_QWORD *)(Fcb + 48);
              if ( (_QWORD *)*v32 == v32 )
                goto LABEL_43;
              while ( 1 )
              {
                if ( v31 )
                {
                  v33 = (_QWORD *)v31[7];
                  if ( v33 == v32 )
                  {
                    v31 = 0LL;
LABEL_43:
                    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
                    if ( !v31 )
                      goto LABEL_126;
LABEL_44:
                    if ( v29 )
                    {
                      if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
                        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, Fcb, 0LL, 0LL);
                      if ( v51 )
                      {
                        Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                        v67 = Scb;
                        if ( !v55 )
                        {
                          v70[0] = 0LL;
                          v70[1] = v65 + 66;
                          v38 = *(unsigned __int8 *)(v65 + 64);
                          v70[0] = (unsigned __int16)(2 * v38);
                          *(_DWORD *)((char *)v70 + 2) = (unsigned __int16)(2 * v38);
                          v59[0] = v56;
                          NtfsCreateLcb(a1, Scb, v9, (unsigned int)v70, *(_BYTE *)(v65 + 65), (__int64)v59);
                        }
                        ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 648LL, 0LL);
                        _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
                        ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 648LL, 0LL);
                        v51 = 0;
                        v9 = v61;
                        Fcb = v60;
                        v34 = v67;
                        v63 = (_QWORD *)v67;
                        v29 = v50;
                        v30 = v54;
                      }
                      else
                      {
                        v34 = (__int64)v63;
                      }
                      if ( v75[2] )
                      {
                        CcUnpinData((PVOID)v75[2]);
                        v75[2] = 0LL;
                      }
                      if ( v75[5] )
                      {
                        CcUnpinData((PVOID)v75[5]);
                        v75[5] = 0LL;
                      }
                      if ( v75[9] )
                      {
                        CcUnpinData((PVOID)v75[9]);
                        v75[9] = 0LL;
                      }
                      if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 64) )
                      {
                        *(_QWORD *)(a4 + 64) = v34;
                        NtfsIncrementCloseCounts(v34, 0, 0);
                      }
                      if ( v53 )
                        NtfsReleaseFcbEx(a1, v9, 0);
                      v9 = Fcb;
                      v61 = Fcb;
                      v66 = (_QWORD *)v34;
                      v53 = v29;
                      v56 = v30;
                      v60 = 0LL;
                      v11 = (__int64 *)v65;
                      v8 = a1;
                      v6 = a3;
                      goto LABEL_3;
                    }
                    v8 = a1;
                    goto LABEL_27;
                  }
                }
                else
                {
                  v33 = (_QWORD *)*v32;
                }
                v31 = v33 - 7;
                if ( (*((_DWORD *)v31 + 1) & 2) == 0 )
                  goto LABEL_43;
              }
            }
          }
          else
          {
            v26 = (_QWORD *)*v25;
          }
          v24 = v26 - 7;
          if ( (*((_DWORD *)v24 + 1) & 2) == 0 )
            goto LABEL_24;
        }
      }
      v36 = v69;
      goto LABEL_66;
    }
    if ( v21 >= 0 )
      goto LABEL_18;
  }
  if ( v53 )
    NtfsReleaseFcbEx(v8, v9, 0);
  if ( v52 )
    NtfsCleanupAttributeContext(v22, v75);
  return v23;
}
