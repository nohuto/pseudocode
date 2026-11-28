/*
 * XREFs of TxfUndoRenameStream @ 0x1C021E4F8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C020E55C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C0053BF8 (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A5C90 (NtfsAddPagingIoToFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfCloseHandlesForTransaction @ 0x1C012C240 (TxfCloseHandlesForTransaction.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C019D590 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C019E514 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01BB244 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C01D96F8 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DAF60 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0217E18 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoRenameStream(
        _QWORD *a1,
        const CLFS_LSN *a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *plsn2,
        int a6)
{
  __int64 v10; // r14
  WCHAR *v11; // rax
  int v12; // eax
  int v13; // ebx
  __int64 idxRecord; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  const CLFS_LSN *v20; // rsi
  unsigned int i; // eax
  const CLFS_LSN *v22; // rcx
  __int64 v23; // r14
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  ULONGLONG ullOffset; // rax
  char v31; // al
  const CLFS_LSN *v32; // rbx
  __int64 v33; // rdx
  __int16 *v34; // rbx
  __int64 v35; // rcx
  __int16 *v36; // r12
  __int16 *v37; // rbx
  __int64 v38; // r9
  __int16 *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int16 *v42; // r15
  __int64 v43; // rcx
  __int16 *v44; // rbx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rax
  unsigned __int16 v48; // dx
  __int64 v49; // rax
  __int16 *v50; // rbx
  unsigned __int16 v51; // cx
  __int16 *v52; // rbx
  signed __int64 *v53; // r15
  int v54; // ecx
  __int64 v55; // r14
  int v56; // r8d
  signed __int64 v57; // rdx
  bool v58; // zf
  signed __int64 v59; // r12
  int v60; // edx
  __int64 v61; // rcx
  bool v62; // zf
  __int16 *v63; // rbx
  __int16 *v64; // rbx
  signed __int64 *v65; // r15
  int v66; // ecx
  int v67; // r8d
  signed __int64 v68; // rdx
  bool v69; // zf
  signed __int64 v70; // r12
  int v71; // edx
  __int64 v72; // rcx
  bool v73; // zf
  __int16 *v74; // rbx
  __int64 v75; // [rsp+20h] [rbp-1E8h]
  char v76; // [rsp+70h] [rbp-198h]
  __int16 *v77; // [rsp+78h] [rbp-190h] BYREF
  char v78; // [rsp+80h] [rbp-188h] BYREF
  char v79; // [rsp+81h] [rbp-187h]
  char v80; // [rsp+82h] [rbp-186h]
  int v81; // [rsp+84h] [rbp-184h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-180h] BYREF
  const CLFS_LSN *v83; // [rsp+90h] [rbp-178h] BYREF
  ULONGLONG v84; // [rsp+98h] [rbp-170h] BYREF
  const CLFS_LSN *v85; // [rsp+A0h] [rbp-168h]
  unsigned int v86; // [rsp+A8h] [rbp-160h]
  __int64 v87; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v88[2]; // [rsp+B8h] [rbp-150h] BYREF
  UNICODE_STRING v89; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v90; // [rsp+D8h] [rbp-130h] BYREF
  __int64 v91; // [rsp+E0h] [rbp-128h] BYREF
  CLFS_WRITE_ENTRY v92; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-110h]
  int v94; // [rsp+100h] [rbp-108h]
  __int64 v95; // [rsp+108h] [rbp-100h] BYREF
  __int64 v96[12]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v97[5]; // [rsp+170h] [rbp-98h] BYREF

  v85 = a2;
  v88[1] = (__int64)a1;
  v10 = 0LL;
  v91 = 0LL;
  v83 = 0LL;
  v87 = 0LL;
  v77 = 0LL;
  v90 = 0LL;
  v76 = 0;
  v78 = 0;
  v80 = 0;
  v79 = 0;
  memset(v96, 0, 0x58uLL);
  v89.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v89.Length = v89.MaximumLength;
  if ( v89.MaximumLength )
    v11 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v11 = 0LL;
  v89.Buffer = v11;
  v12 = TxfOpenFileCheckId(
          (__int64)a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v78,
          &v95,
          v88);
  v13 = v12;
  if ( v12 >= 0 )
  {
    NtfsDecodeFileObject((__int64)a1, v88[0], (__int64)&v91, &v83, (__int64)&v87, (__int64)&v90, 1);
    v20 = v83;
    if ( !v83[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v83, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v20, 0);
      NtfsReleaseFcbEx((__int64)a1, (__int64)v20, 0);
    }
    NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v20, 1u);
    for ( i = 0; ; ++i )
    {
      v86 = i;
      if ( i >= 2 )
        break;
      v22 = (const CLFS_LSN *)a1[i + 5];
      if ( !v22 || v22 == v20 )
      {
        a1[i + 5] = v20;
        break;
      }
    }
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v20, 0LL, 0);
    v23 = v87;
    if ( (*(_DWORD *)(v87 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3233551LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, (int)v83, 3233551LL);
    }
    if ( (v85[2].offset.idxRecord & 0x1000) != 0 )
      goto LABEL_159;
    plsn1 = v20[28];
    if ( ClfsLsnLess(v20 + 28, v20 + 30) )
      plsn1 = v20[30];
    if ( v78 )
    {
      if ( (v85[2].offset.idxRecord & 0x10) == 0 )
      {
        v10 = 0LL;
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_160;
        }
        else if ( !ClfsLsnLess(&plsn1, a4) )
        {
          goto LABEL_160;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22336, "Status", v13);
      if ( v13 == -1073741801
        || (v25 = (unsigned int)(v13 + 1073741697), (unsigned int)v25 <= 0x22)
        && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v27 = (unsigned int)(v13 + 1073741667), (unsigned int)v27 <= 0x23)
             && (v28 = 0x800000041LL, _bittest64(&v28, v27))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v29 = 2097219, _bittest(&v29, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233601LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233602LL);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v32 = v85;
      if ( !TxfAlreadyWroteClr((__int64)a1, v85, *(_DWORD *)(a3 + 4), 1) )
      {
        v97[0] = *(_OWORD *)a3;
        v97[1] = *(_OWORD *)(a3 + 16);
        v97[2] = *(_OWORD *)(a3 + 32);
        v97[3] = *(_OWORD *)(a3 + 48);
        v97[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v97[0]) = 65;
        v92.Buffer = v97;
        v92.ByteLength = 80;
        v93 = a3 + 80;
        v94 = *(_DWORD *)(a3 + 64) - 80;
        TxfTransWriteLogArray(
          (__int64)v32,
          &v92,
          2u,
          ~(unsigned __int8)(v32[2].offset.idxRecord >> 3) & 4,
          (__int64)a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v32[37].ullOffset;
      goto LABEL_77;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v24, &plsn1, a4, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_77:
        v84 = ullOffset;
        v31 = 1;
LABEL_78:
        if ( v31 )
        {
          NtfsFlushFcb((__int64)a1, (__int64)v20, 0);
          v76 = NtfsLookupInFileRecord(
                  (__int64)a1,
                  (__int64)v20,
                  &v20[1],
                  *(_DWORD *)(a3 + 100),
                  &v89,
                  0LL,
                  1,
                  0LL,
                  0,
                  (__int64)v96);
          v81 = NtOfsCreateAttributeEx((__int64)a1, (__int64)v20, &v89, 0x80u, 1, 0, &v77);
          if ( v81 < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v81, 3233770LL);
            NtfsRaiseStatusInternal((__int64)a1, v81, 0, (int)v83, 3233770LL);
          }
          v33 = v20[25].ullOffset;
          if ( v33 )
            NtfsAcquireQuotaControl((__int64)a1, v33);
          NtfsSnapshotScb((__int64)a1, v23);
          v34 = v77;
          NtfsSnapshotScb((__int64)a1, (__int64)v77);
          if ( !*(_WORD *)(v23 + 248) || !v34[124] )
            v79 = 1;
          v36 = v77 + 12;
          if ( *((_QWORD *)v77 + 3) )
          {
            if ( (*((_DWORD *)v77 + 46) & 8) != 0 )
            {
              if ( !v76 )
              {
                NtfsCleanupAttributeContext(v35, v96);
                memset(v96, 0, 0x58uLL);
              }
              v37 = v77;
              if ( !NtfsLookupInFileRecord(
                      (__int64)a1,
                      *((_QWORD *)v77 + 21),
                      (_DWORD *)(*((_QWORD *)v77 + 21) + 8LL),
                      *((_DWORD *)v77 + 60),
                      (PCUNICODE_STRING)(v77 + 124),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v96)
                && (*((_DWORD *)v37 + 124) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  (__int64)a1,
                  2u,
                  3233821,
                  v38,
                  (int *)(*((_QWORD *)v37 + 21) + 8LL),
                  *((_QWORD *)v37 + 21),
                  0);
                NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90031581DLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233821LL);
                NtfsRaiseStatusInternal(
                  (__int64)a1,
                  -1073741566,
                  *((_QWORD *)v37 + 21) + 8,
                  *((_QWORD *)v37 + 21),
                  3233821LL);
              }
              if ( !*(_BYTE *)(v96[0] + 8) )
                NtfsConvertToNonresident((__int64)a1, (__int64)v20, v96[0], 1, v96);
            }
            v39 = v77;
            v40 = *((_QWORD *)v77 + 33);
            if ( !v40 )
            {
              NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v77, 0, 0, (__int64)&unk_1C005C500, 0LL);
              v40 = *((_QWORD *)v39 + 33);
            }
            NtfsDeleteAllocation((__int64)a1, v40, (__int64)v77, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          NtfsCleanupAttributeContext(v35, v96);
          v41 = *(_QWORD *)(v23 + 512);
          if ( v41 )
            NtfsGrowNameBuffer((const void **)(v41 + 8), v77[124]);
          v42 = v77;
          v43 = *((_QWORD *)v77 + 64);
          if ( v43 )
            NtfsGrowNameBuffer((const void **)(v43 + 8), *(_WORD *)(v23 + 248));
          v44 = v77;
          NtfsRenameAttributePriv(a1, v23, (__int64)v77, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
          TxfUpdateTxfDataAttributeMembers(
            (__int64)a1,
            (__int64)v20,
            v45,
            v46,
            v75,
            0,
            (v20->offset.cidContainer & 0x100000) == 0,
            (__int64 *)&v84,
            (__int64 *)&v84,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCommitCurrentTransaction((__int64)a1);
          *(_DWORD *)(v88[0] + 80) |= 0x1000u;
          if ( v79 )
            NtfsUpdateDefaultDataScb(v23, (__int64)v44);
          v47 = *(_QWORD *)(v23 + 512);
          if ( v47 )
          {
            v48 = *(_WORD *)(v23 + 248);
            if ( v48 )
            {
              memmove(*(void **)(v47 + 16), *(const void **)(v23 + 256), v48);
              v48 = *(_WORD *)(v23 + 248);
              v47 = *(_QWORD *)(v23 + 512);
            }
            *(_WORD *)(v47 + 8) = v48;
          }
          v49 = *((_QWORD *)v42 + 64);
          if ( v49 )
          {
            v50 = v77;
            v51 = v77[124];
            if ( v51 )
            {
              memmove(*(void **)(v49 + 16), *((const void **)v77 + 32), v51);
              v51 = v50[124];
              v49 = *((_QWORD *)v42 + 64);
            }
            *(_WORD *)(v49 + 8) = v51;
          }
          v52 = v77;
          NtfsDecrementCloseCounts((int)a1, (__int64)v77, 0, 1, 0, 1, 0LL);
          v53 = (signed __int64 *)(v52 + 224);
          *((_QWORD *)v52 + 56) = 0LL;
          *(_QWORD *)v36 = 0LL;
          v54 = *((_DWORD *)v52 + 46);
          if ( (v54 & 0x20000) == 0 || *((__int64 *)v52 + 4) >= 0 )
            goto LABEL_143;
          v55 = 0LL;
          if ( *v53 <= 0 )
            v55 = *v53;
          if ( v55 <= *((_QWORD *)v52 + 5) )
          {
LABEL_143:
            v10 = 0LL;
            *((_QWORD *)v77 + 4) = 0LL;
            if ( (*((_DWORD *)v52 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233948LL);
            v60 = *((_DWORD *)v52 + 46);
            if ( (v60 & 0x20000) == 0 )
              goto LABEL_158;
            v61 = *v53;
            if ( *v53 >= 0 )
            {
              if ( *((__int64 *)v77 + 5) <= 0 || *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) && v61 <= 0 )
                goto LABEL_158;
              if ( (v60 & 0x200) == 0 )
              {
LABEL_157:
                *v53 = 0LL;
LABEL_158:
                v63 = v77;
                *((_QWORD *)v77 + 5) = 0LL;
                *((_DWORD *)v63 + 60) = 0;
                *((_DWORD *)v63 + 124) |= 0x40u;
                NtfsTeardownStructures((__int64)a1, (__int64)v63, 0LL, 0, 0LL);
                NtfsReleaseAllResources((__int64)a1);
                TxfCloseHandlesForTransaction((__int64)a1, (__int64)v85, 0);
                v77 = 0LL;
                goto LABEL_160;
              }
              v62 = v61 == 0;
            }
            else
            {
              v62 = (*((_DWORD *)v52 + 46) & 0x200) == 0;
            }
            if ( !v62 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233948LL);
            goto LABEL_157;
          }
          if ( (v54 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3233947LL);
          v56 = *((_DWORD *)v52 + 46);
          if ( (v56 & 0x20000) != 0 )
          {
            v57 = *v53;
            if ( *v53 < v55 )
            {
              v58 = (*((_DWORD *)v52 + 46) & 0x200) == 0;
              goto LABEL_138;
            }
            if ( *((_QWORD *)v52 + 5) > v55 )
            {
              if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) && v55 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v59 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v59 < v57 )
                {
                  if ( (v56 & 0x200) != 0 && v57 != v59 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233947LL);
                  *v53 = v59;
                }
                goto LABEL_142;
              }
              if ( (v56 & 0x200) == 0 )
                goto LABEL_141;
              v58 = v57 == v55;
LABEL_138:
              if ( !v58 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3233947LL);
LABEL_141:
              *v53 = v55;
            }
          }
LABEL_142:
          *((_QWORD *)v52 + 5) = v55;
          goto LABEL_143;
        }
LABEL_159:
        v10 = 0LL;
        goto LABEL_160;
      }
    }
    else if ( ClfsLsnLess(&plsn1, a4) )
    {
      ullOffset = a4->ullOffset;
      goto LABEL_77;
    }
    v31 = v80;
    goto LABEL_78;
  }
  idxRecord = a2[2].offset.idxRecord;
  if ( (idxRecord & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22248, "Status", v12);
    if ( v13 == -1073741801
      || (v15 = (unsigned int)(v13 + 1073741697), (unsigned int)v15 <= 0x22)
      && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v13 == -1072037845
           || v13 == -1073741202
           || v13 == -1073741435
           || v13 == -1073741496
           || (v17 = (unsigned int)(v13 + 1073741667), (unsigned int)v17 <= 0x23)
           && (v18 = 0x800000041LL, _bittest64(&v18, v17))
           || (unsigned int)(v13 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v13 + 1073741811))
           || v13 == -2147483626
           || v13 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3233513LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3233514LL);
    ExRaiseStatus(-1073741566);
  }
LABEL_160:
  NtfsCleanupAttributeContext(idxRecord, v96);
  v64 = v77;
  if ( v77 )
  {
    NtfsDecrementCloseCounts((int)a1, (__int64)v77, 0, 1, 0, 1, 0LL);
    if ( !v76 )
    {
      v65 = (signed __int64 *)(v64 + 224);
      *((_QWORD *)v64 + 56) = 0LL;
      *((_QWORD *)v64 + 3) = 0LL;
      v66 = *((_DWORD *)v64 + 46);
      if ( (v66 & 0x20000) == 0 || *((__int64 *)v64 + 4) >= 0 )
        goto LABEL_189;
      if ( *v65 <= 0 )
        v10 = *v65;
      if ( v10 <= *((_QWORD *)v64 + 5) )
      {
LABEL_189:
        *((_QWORD *)v77 + 4) = 0LL;
        if ( (*((_DWORD *)v64 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3234008LL);
        v71 = *((_DWORD *)v64 + 46);
        if ( (v71 & 0x20000) == 0 )
          goto LABEL_204;
        v72 = *v65;
        if ( *v65 >= 0 )
        {
          if ( *((__int64 *)v77 + 5) <= 0 || *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) && v72 <= 0 )
            goto LABEL_204;
          if ( (v71 & 0x200) == 0 )
          {
LABEL_203:
            *v65 = 0LL;
LABEL_204:
            v74 = v77;
            *((_QWORD *)v77 + 5) = 0LL;
            *((_DWORD *)v74 + 60) = 0;
            *((_DWORD *)v74 + 124) |= 0x40u;
            NtfsTeardownStructures((__int64)a1, (__int64)v74, 0LL, 0, 0LL);
            return;
          }
          v73 = v72 == 0;
        }
        else
        {
          v73 = (*((_DWORD *)v64 + 46) & 0x200) == 0;
        }
        if ( !v73 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234008LL);
        goto LABEL_203;
      }
      if ( (v66 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3234007LL);
      v67 = *((_DWORD *)v64 + 46);
      if ( (v67 & 0x20000) != 0 )
      {
        v68 = *v65;
        if ( *v65 < v10 )
        {
          v69 = (*((_DWORD *)v64 + 46) & 0x200) == 0;
          goto LABEL_184;
        }
        if ( *((_QWORD *)v64 + 5) > v10 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v77 + 34) + 16LL) && v10 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v70 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v70 < v68 )
            {
              if ( (v67 & 0x200) != 0 && v68 != v70 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234007LL);
              *v65 = v70;
            }
            goto LABEL_188;
          }
          if ( (v67 & 0x200) == 0 )
            goto LABEL_187;
          v69 = v68 == v10;
LABEL_184:
          if ( !v69 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3234007LL);
LABEL_187:
          *v65 = v10;
        }
      }
LABEL_188:
      *((_QWORD *)v64 + 5) = v10;
      goto LABEL_189;
    }
  }
}
