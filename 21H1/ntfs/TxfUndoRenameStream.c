/*
 * XREFs of TxfUndoRenameStream @ 0x1C027F838
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C026EC48 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0278BB8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02796CC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseAllResources @ 0x1C00090C4 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0016D60 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C005D2F8 (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2C44 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C012DBEC (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsDeleteAllocation @ 0x1C0137178 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C013754C (NtfsConvertToNonresident.c)
 *     TxfTransWriteLogArray @ 0x1C0164000 (TxfTransWriteLogArray.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016F304 (TxfCloseHandlesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C0178FD8 (NtOfsCloseAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0180DCC (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C01F414C (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01F51E4 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C0211E24 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C0232E14 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C0237A78 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C0262A54 (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0278B6C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  __int64 v9; // r13
  WCHAR *v10; // rax
  int v11; // eax
  int v12; // esi
  __int64 idxRecord; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r15
  BOOLEAN v20; // r12
  unsigned int i; // eax
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // rdx
  CLFS_LSN *v25; // r15
  CLFS_LSN *v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rsi
  CLFS_LSN *v29; // r12
  char v30; // al
  const CLFS_LSN *v31; // r12
  char v32; // al
  int v33; // ebx
  __int64 v34; // rdx
  PSLIST_ENTRY v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r9
  _FILE_OBJECT *v38; // rdx
  __int64 v39; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  __int16 v44; // cx
  _SLIST_ENTRY *v45; // rax
  __int16 v46; // cx
  __int64 *v47; // rdx
  int *v48; // r11
  int v49; // r8d
  __int64 v50; // rcx
  __int64 *v51; // rsi
  signed __int64 v52; // r9
  bool v53; // zf
  signed __int64 v54; // r10
  int v55; // ecx
  __int64 v56; // r8
  bool v57; // zf
  __int64 v58; // rdx
  __int64 v59; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-208h]
  char v61; // [rsp+70h] [rbp-1B8h]
  __int64 v62; // [rsp+78h] [rbp-1B0h] BYREF
  BOOLEAN v63; // [rsp+80h] [rbp-1A8h]
  char v64; // [rsp+81h] [rbp-1A7h] BYREF
  char v65; // [rsp+82h] [rbp-1A6h]
  char v66; // [rsp+83h] [rbp-1A5h]
  __int64 v67; // [rsp+88h] [rbp-1A0h]
  CLFS_LSN plsn1; // [rsp+90h] [rbp-198h] BYREF
  unsigned int v69; // [rsp+98h] [rbp-190h]
  __int64 ullOffset; // [rsp+A0h] [rbp-188h] BYREF
  int v71[2]; // [rsp+A8h] [rbp-180h] BYREF
  const CLFS_LSN *v72; // [rsp+B0h] [rbp-178h]
  CLFS_LSN *v73; // [rsp+B8h] [rbp-170h]
  __int64 v74; // [rsp+C0h] [rbp-168h] BYREF
  __int64 v75; // [rsp+C8h] [rbp-160h] BYREF
  CLFS_LSN *plsn2; // [rsp+D0h] [rbp-158h]
  __int64 v77[2]; // [rsp+D8h] [rbp-150h] BYREF
  UNICODE_STRING v78; // [rsp+E8h] [rbp-140h] BYREF
  __int64 v79; // [rsp+F8h] [rbp-130h] BYREF
  __int64 v80; // [rsp+100h] [rbp-128h] BYREF
  CLFS_WRITE_ENTRY v81; // [rsp+108h] [rbp-120h] BYREF
  __int64 v82; // [rsp+118h] [rbp-110h]
  int v83; // [rsp+120h] [rbp-108h]
  int v84[24]; // [rsp+130h] [rbp-F8h] BYREF
  _OWORD v85[5]; // [rsp+190h] [rbp-98h] BYREF

  v73 = a4;
  v67 = a3;
  v72 = a2;
  v77[1] = a1;
  plsn2 = a5;
  v9 = 0LL;
  plsn1.ullOffset = 0LL;
  ullOffset = 0LL;
  v79 = 0LL;
  v74 = 0LL;
  v78 = 0LL;
  v80 = 0LL;
  *(_QWORD *)v71 = 0LL;
  v75 = 0LL;
  v62 = 0LL;
  v77[0] = 0LL;
  v64 = 0;
  v66 = 0;
  v65 = 0;
  memset(v84, 0, 0x58uLL);
  v78.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v78.Length = v78.MaximumLength;
  if ( v78.MaximumLength )
    v10 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v10 = 0LL;
  v78.Buffer = v10;
  v11 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          (__int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v64,
          &v79,
          &v74);
  v12 = v11;
  if ( v11 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22267, "Status", v11);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v16 = (unsigned int)(v12 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233532LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233533LL);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_159;
  }
  NtfsDecodeFileObject(a1, v74, (__int64)&v80, v71, (__int64)&v75, (__int64)v77, 1);
  v19 = *(_QWORD *)v71;
  if ( !*(_QWORD *)(*(_QWORD *)v71 + 112LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v71, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v19, 0);
    NtfsReleaseFcbEx(a1, v19, 0);
  }
  v20 = 0;
  v63 = 0;
  if ( *(_WORD *)v19 == 1794 )
  {
    v9 = v19;
  }
  else if ( *(_QWORD *)(v19 + 16) )
  {
    v9 = *(_QWORD *)(v19 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2168LL)) )
    {
      if ( v20 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
        v63 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_42;
    }
    if ( v20 )
      break;
LABEL_42:
    v20 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 1u);
    v63 = v20;
    if ( !v20 )
      goto LABEL_50;
  }
  v69 = 0;
  for ( i = 0; ; ++i )
  {
    v69 = i;
    if ( i >= 2 )
      break;
    v22 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v22 || v22 == v19 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v19;
      break;
    }
  }
LABEL_50:
  NtfsAcquireExclusiveFcb(a1, v19, 0LL, 0);
  v23 = v75;
  if ( (*(_DWORD *)(v75 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3233570LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v71[0], 3233570LL);
  }
  if ( (v72[2].offset.idxRecord & 0x1000) != 0 )
    goto LABEL_159;
  plsn1 = *(CLFS_LSN *)(v19 + 232);
  if ( ClfsLsnLess((const CLFS_LSN *)(v19 + 232), (const CLFS_LSN *)(v19 + 248)) )
    plsn1 = *(CLFS_LSN *)(v19 + 248);
  if ( !v64 )
  {
    if ( a6 )
    {
      v28 = v67;
      v31 = v72;
      v32 = TxfAlreadyWroteClr(a1, v72, *(_DWORD *)(v67 + 4), 1);
      idxRecord = 0LL;
      if ( !v32 )
      {
        v85[0] = *(_OWORD *)v28;
        v85[1] = *(_OWORD *)(v28 + 16);
        v85[2] = *(_OWORD *)(v28 + 32);
        v85[3] = *(_OWORD *)(v28 + 48);
        v85[4] = *(_OWORD *)(v28 + 64);
        LOWORD(v85[0]) = 65;
        v81.Buffer = v85;
        v81.ByteLength = 80;
        v82 = v28 + 80;
        v83 = *(_DWORD *)(v28 + 64) - 80;
        TxfTransWriteLogArray(
          (LONGLONG)v31,
          &v81,
          2u,
          ~(unsigned __int8)(v31[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v31[37].ullOffset;
      goto LABEL_79;
    }
    v26 = plsn2;
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v24, &plsn1, v73, plsn2) )
      {
        v27 = v26->ullOffset;
LABEL_72:
        ullOffset = v27;
        v28 = v67;
LABEL_79:
        v30 = 1;
LABEL_80:
        if ( !v30 )
          goto LABEL_159;
        NtfsFlushFcb(a1, v19, 0);
        v61 = NtfsLookupInFileRecord(
                a1,
                v19,
                (_DWORD *)(v19 + 8),
                *(_DWORD *)(v28 + 100),
                &v78,
                0LL,
                1,
                0LL,
                0,
                (__int64)v84);
        LODWORD(v67) = NtOfsCreateAttributeEx(a1, v19, &v78, 0x80u, 1, 0, (PSLIST_ENTRY *)&v62);
        if ( (int)v67 < 0 )
        {
          v33 = v67;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v67 < 0xFFFFFFED
            && (_DWORD)v67 != -1073741802
            && (unsigned int)(v67 + 2147483643) > 1
            && (_DWORD)v67 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v67, 3233789LL);
          }
          NtfsRaiseStatusInternal(a1, v33, 0, v71[0], 3233789LL);
        }
        v34 = *(_QWORD *)(v19 + 120);
        if ( v34 )
          NtfsAcquireQuotaControl(a1, v34);
        NtfsSnapshotScb(a1, v23);
        v35 = (PSLIST_ENTRY)v62;
        NtfsSnapshotScb(a1, v62);
        if ( !*(_WORD *)(v23 + 248) || !*((_WORD *)&v35[15].Next + 4) )
          v65 = 1;
        if ( *((_QWORD *)&v35[1].Next + 1) )
        {
          if ( (*(_DWORD *)(&v35[11].Next + 1) & 8) != 0 )
          {
            if ( !v61 )
            {
              NtfsCleanupAttributeContext(v36, v84);
              memset(v84, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *((_QWORD *)&v35[10].Next + 1),
                    (_DWORD *)(*((_QWORD *)&v35[10].Next + 1) + 8LL),
                    (unsigned int)v35[15].Next,
                    (PCUNICODE_STRING)(&v35[15].Next + 1),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v84)
              && ((__int64)v35[31].Next & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2u,
                3233840,
                v37,
                (int *)(*((_QWORD *)&v35[10].Next + 1) + 8LL),
                *((_QWORD *)&v35[10].Next + 1),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315830LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233840LL);
              NtfsRaiseStatusInternal(
                a1,
                -1073741566,
                *((_QWORD *)&v35[10].Next + 1) + 8,
                *((_QWORD *)&v35[10].Next + 1),
                3233840LL);
            }
            if ( !*(_BYTE *)(*(_QWORD *)v84 + 8LL) )
              NtfsConvertToNonresident(a1, v19, *(__int64 *)v84, 1, (__int64 *)v84);
          }
          v38 = (_FILE_OBJECT *)*((_QWORD *)&v35[16].Next + 1);
          if ( !v38 )
          {
            NtfsCreateInternalAttributeStream(a1, (__int64)v35, 0, 0, (__int64)&unk_1C0068180, 0LL);
            v38 = (_FILE_OBJECT *)*((_QWORD *)&v35[16].Next + 1);
          }
          NtfsDeleteAllocation(a1, v38, (struct _CC_FILE_SIZES *)v35, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v36, v84);
        v39 = *(_QWORD *)(v23 + 512);
        if ( v39 )
          NtfsGrowNameBuffer((const void **)(v39 + 8), *((_WORD *)&v35[15].Next + 4));
        Next = v35[32].Next;
        if ( Next )
          NtfsGrowNameBuffer((const void **)&Next->Next + 1, *(_WORD *)(v23 + 248));
        NtfsRenameAttributePriv(a1, v23, (__int64)v35, *(_DWORD *)(v28 + 112) & 1, *(_WORD *)(v28 + 116));
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v19,
          v41,
          v42,
          (__int64)Timeout,
          0,
          (*(_DWORD *)(v19 + 4) & 0x100000) == 0,
          &ullOffset,
          &ullOffset,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(v74, v19, v77[0]);
        if ( v65 )
          NtfsUpdateDefaultDataScb(v23, (__int64)v35);
        v43 = *(_QWORD *)(v23 + 512);
        if ( v43 )
        {
          v44 = *(_WORD *)(v23 + 248);
          if ( v44 )
          {
            memmove(*(void **)(v43 + 16), *(const void **)(v23 + 256), *(unsigned __int16 *)(v23 + 248));
            v44 = *(_WORD *)(v23 + 248);
            v43 = *(_QWORD *)(v23 + 512);
          }
          *(_WORD *)(v43 + 8) = v44;
        }
        v45 = v35[32].Next;
        if ( v45 )
        {
          v46 = *((_WORD *)&v35[15].Next + 4);
          if ( v46 )
          {
            memmove(v45[1].Next, v35[16].Next, *((unsigned __int16 *)&v35[15].Next + 4));
            v46 = *((_WORD *)&v35[15].Next + 4);
            v45 = v35[32].Next;
          }
          *((_WORD *)&v45->Next + 4) = v46;
        }
        NtfsDecrementCloseCounts(a1, (__int64)v35, 0LL, 1, 0, 1, 0LL);
        v47 = (__int64 *)&v35[28];
        v35[28].Next = 0LL;
        *((_QWORD *)&v35[1].Next + 1) = 0LL;
        v48 = (int *)(&v35[11].Next + 1);
        v49 = *((_DWORD *)&v35[11].Next + 2);
        if ( (v49 & 0x20000) == 0 || (__int64)v35[2].Next >= 0 )
          goto LABEL_144;
        v50 = 0LL;
        if ( *v47 <= 0 )
          v50 = *v47;
        v51 = (__int64 *)(&v35[2].Next + 1);
        if ( v50 <= *((_QWORD *)&v35[2].Next + 1) )
          goto LABEL_144;
        if ( (v49 & 0x200) != 0 )
        {
          v49 = *v48;
          v35 = (PSLIST_ENTRY)v62;
        }
        v52 = *v47;
        if ( *v47 >= v50 )
        {
          if ( *v51 <= v50 )
          {
LABEL_143:
            *v51 = v50;
LABEL_144:
            v35[2].Next = 0LL;
            v55 = *v48;
            if ( (*v48 & 0x200) != 0 )
            {
              v55 = *v48;
              v35 = (PSLIST_ENTRY)v62;
            }
            if ( (v55 & 0x20000) == 0 )
              goto LABEL_158;
            v56 = *v47;
            if ( *v47 < 0 )
              goto LABEL_148;
            if ( *((__int64 *)&v35[2].Next + 1) > 0 )
            {
              if ( !v35[17].Next[1].Next )
              {
                if ( (v55 & 0x200) == 0 )
                {
LABEL_157:
                  *v47 = 0LL;
                  goto LABEL_158;
                }
                v57 = v56 == 0;
LABEL_155:
                if ( !v57 )
                  v35 = (PSLIST_ENTRY)v62;
                goto LABEL_157;
              }
              if ( v56 > 0 )
              {
LABEL_148:
                v57 = (v55 & 0x200) == 0;
                goto LABEL_155;
              }
            }
LABEL_158:
            *((_QWORD *)&v35[2].Next + 1) = 0LL;
            LODWORD(v35[15].Next) = 0;
            LODWORD(v35[31].Next) |= 0x40u;
            NtfsTeardownStructures(a1, (__int64)v35, 0LL, 0, 0LL);
            NtfsReleaseAllResources(a1, v58, v59);
            TxfCloseHandlesForTransaction(a1, (__int64)v72, 0);
            v62 = 0LL;
            goto LABEL_159;
          }
          if ( v35[17].Next[1].Next && v50 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v54 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v54 < v52 )
            {
              if ( (v49 & 0x200) != 0 )
                v35 = (PSLIST_ENTRY)v62;
              *v47 = v54;
            }
            goto LABEL_143;
          }
          if ( (v49 & 0x200) == 0 )
          {
LABEL_142:
            *v47 = v50;
            goto LABEL_143;
          }
          v53 = v52 == v50;
        }
        else
        {
          v53 = (v49 & 0x200) == 0;
        }
        if ( !v53 )
          v35 = (PSLIST_ENTRY)v62;
        goto LABEL_142;
      }
    }
    else
    {
      v29 = v73;
      if ( ClfsLsnLess(&plsn1, v73) )
      {
        v27 = v29->ullOffset;
        goto LABEL_72;
      }
    }
    v28 = v67;
    v30 = v66;
    goto LABEL_80;
  }
  if ( (v72[2].offset.idxRecord & 0x10) != 0 )
    goto LABEL_63;
  v25 = plsn2;
  if ( !plsn2 )
    goto LABEL_62;
  if ( ClfsLsnLess(&plsn1, plsn2) )
  {
LABEL_63:
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22355, "Status", v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233620LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233621LL);
    ExRaiseStatus(-1073741566);
  }
  if ( !v25 )
  {
LABEL_62:
    if ( ClfsLsnLess(&plsn1, v73) )
      goto LABEL_63;
  }
LABEL_159:
  NtfsCleanupAttributeContext(idxRecord, v84);
}
