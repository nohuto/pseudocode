/*
 * XREFs of TxfUndoMoveAttr @ 0x1C021CE6C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C020E55C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C0217E54 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02188D0 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C004CE24 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C0053BF8 (TxfAlreadyWroteClr.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A5C90 (NtfsAddPagingIoToFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C00E70D0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     TxfDereferenceTxfScb @ 0x1C012BC8C (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C013665C (TxfCreateTxfScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01BB244 (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C01FC9A4 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01FE2AC (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FFBD8 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C020EE00 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02155B8 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C0217E18 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(_DWORD *a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v7; // r12
  CLFS_LSN *v9; // r14
  char v10; // r15
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r12
  __int64 v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  WCHAR *v26; // rax
  CLFS_LSN v27; // rbx
  unsigned int v28; // eax
  CLFS_LSN *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  const CLFS_LSN *v32; // rcx
  CLFS_LSN *v33; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  CLFS_LSN v35; // rax
  unsigned int v36; // eax
  __int64 v37; // rcx
  unsigned int i; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // ecx
  unsigned __int64 v42; // rax
  __int64 v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // eax
  unsigned int v47; // ebx
  char v48; // dl
  unsigned int j; // eax
  __int64 v50; // rcx
  unsigned int k; // eax
  __int64 v52; // rdx
  __int16 *Scb; // rax
  __int64 v54; // rcx
  __int16 *v55; // rbx
  __int64 v56; // rcx
  __int64 v57; // r9
  __int64 v58; // r8
  CLFS_LSN *v59; // r12
  CLFS_RECORD_INDEX idxRecord; // ecx
  __int64 v61; // r8
  __int64 v62; // rcx
  __int64 v63; // r8
  BOOLEAN v64; // al
  __int64 v65; // r8
  __int64 v66; // r9
  BOOLEAN v67; // al
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 ullOffset; // rdx
  __int64 v71; // rax
  __int64 v72; // r12
  __int16 *v73; // rax
  CLFS_LSN *v74; // r13
  __int16 *v75; // rbx
  signed __int64 *v76; // r14
  int v77; // ecx
  __int64 v78; // rdi
  int v79; // r8d
  signed __int64 v80; // rdx
  bool v81; // zf
  signed __int64 v82; // r13
  int v83; // ecx
  __int64 v84; // rdx
  bool v85; // zf
  __int16 *v86; // rbx
  __int64 v87; // rbx
  int v88; // r9d
  __int64 m; // rbx
  __int64 n; // rax
  __int16 *v91; // rbx
  unsigned __int64 v92; // rax
  __int64 v93; // rdx
  unsigned __int64 v94; // rax
  __int64 v95; // rdx
  int v96; // eax
  PFILE_OBJECT v97; // r9
  __int64 v98; // [rsp+20h] [rbp-1D8h]
  __int64 v99; // [rsp+20h] [rbp-1D8h]
  int v100; // [rsp+28h] [rbp-1D0h]
  char v101; // [rsp+70h] [rbp-188h]
  char v102; // [rsp+71h] [rbp-187h] BYREF
  char v103; // [rsp+72h] [rbp-186h] BYREF
  char v104; // [rsp+73h] [rbp-185h]
  char v105; // [rsp+74h] [rbp-184h]
  char v106; // [rsp+75h] [rbp-183h]
  char v107; // [rsp+76h] [rbp-182h]
  char v108; // [rsp+77h] [rbp-181h]
  char v109; // [rsp+78h] [rbp-180h]
  __int16 *v110; // [rsp+80h] [rbp-178h]
  const CLFS_LSN *v111; // [rsp+88h] [rbp-170h]
  CLFS_LSN *v112; // [rsp+90h] [rbp-168h]
  CLFS_LSN v113; // [rsp+98h] [rbp-160h] BYREF
  __int64 v114; // [rsp+A0h] [rbp-158h]
  CLFS_LSN *plsn2; // [rsp+A8h] [rbp-150h]
  UNICODE_STRING v116; // [rsp+B0h] [rbp-148h] BYREF
  CLFS_RECORD_INDEX v117; // [rsp+C0h] [rbp-138h]
  __int64 v118; // [rsp+C8h] [rbp-130h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-128h] BYREF
  CLFS_LSN *v120; // [rsp+D8h] [rbp-120h]
  unsigned int v121; // [rsp+E0h] [rbp-118h]
  unsigned int v122; // [rsp+E4h] [rbp-114h]
  unsigned int v123; // [rsp+E8h] [rbp-110h]
  unsigned int v124; // [rsp+ECh] [rbp-10Ch]
  unsigned int v125; // [rsp+F0h] [rbp-108h]
  CLFS_LSN *v126; // [rsp+F8h] [rbp-100h]
  __int64 v127; // [rsp+100h] [rbp-F8h] BYREF
  CLFS_LSN v128; // [rsp+108h] [rbp-F0h]
  int v129; // [rsp+110h] [rbp-E8h]
  __int64 v130; // [rsp+118h] [rbp-E0h]
  CLFS_LSN v131; // [rsp+120h] [rbp-D8h]
  __int64 v132[12]; // [rsp+130h] [rbp-C8h] BYREF
  __int64 v133; // [rsp+190h] [rbp-68h] BYREF
  __int64 v134; // [rsp+198h] [rbp-60h] BYREF
  _QWORD v135[2]; // [rsp+1A0h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v111 = a2;
  v120 = a5;
  v128 = a2[26];
  v131 = v128;
  v9 = 0LL;
  v112 = 0LL;
  v127 = 0LL;
  v118 = 0LL;
  v101 = 0;
  FileObject = 0LL;
  v106 = 0;
  v107 = 0;
  v102 = 0;
  v10 = 0;
  v104 = 0;
  v108 = 0;
  v109 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v135[0] = 0LL;
  v135[1] = 0LL;
  v135[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId((__int64)a1, (__int64)a2, a3, (__int64)v135, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v133, &v127);
  v12 = TxfOpenFileCheckId((__int64)a1, (__int64)v7, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v134, &v118);
  v129 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_282;
  v13 = v127;
  if ( v127 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(v127 + 24) + 168LL);
    v114 = v14;
  }
  else
  {
    v14 = 0LL;
    v114 = 0LL;
  }
  v11 = v118;
  if ( v118 )
    v9 = *(CLFS_LSN **)(*(_QWORD *)(v118 + 24) + 168LL);
  v112 = v9;
  v126 = v9;
  if ( !v127 )
    goto LABEL_52;
  if ( !v118 )
  {
    if ( ClfsLsnLess((const CLFS_LSN *)(v14 + 224), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20120, "Status", v12);
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v19 = 2097219, _bittest(&v19, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v20 = 3231385LL;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v20);
LABEL_30:
      v7 = v111;
      goto LABEL_282;
    }
    v11 = v118;
  }
  if ( !v13 )
  {
LABEL_52:
    if ( v11 && ClfsLsnLess(v9 + 28, plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20134, "Status", v12);
      if ( v12 == -1073741801
        || (v21 = (unsigned int)(v12 + 1073741697), (unsigned int)v21 <= 0x22)
        && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v23 = (unsigned int)(v12 + 1073741667), (unsigned int)v23 <= 0x23)
             && (v24 = 0x800000041LL, _bittest64(&v24, v23))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v25 = 2097219, _bittest(&v25, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v20 = 3231399LL;
      goto LABEL_29;
    }
    if ( !v13 )
      goto LABEL_264;
  }
  if ( !v118 )
  {
LABEL_264:
    v7 = v111;
    if ( (v111[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20151, "Status", v12);
      if ( v12 == -1073741801
        || (v92 = (unsigned int)(v12 + 1073741697), (unsigned int)v92 <= 0x22)
        && (v93 = 0x408000001LL, _bittest64(&v93, v92)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v94 = (unsigned int)(v12 + 1073741667), (unsigned int)v94 <= 0x23)
             && (v95 = 0x800000041LL, _bittest64(&v95, v94))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v96 = 2097219, _bittest(&v96, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3231416LL);
    }
    goto LABEL_282;
  }
  v116.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v116.Length = v116.MaximumLength;
  if ( v116.MaximumLength )
    v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v26 = 0LL;
  v116.Buffer = v26;
  v27 = v128;
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v128.ullOffset + 16), 0);
  v106 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v27.ullOffset + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 3231448LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3231448LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !v9[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, (__int64)v9, 0);
      NtfsReleaseFcbEx((__int64)a1, (__int64)v9, 0);
    }
    NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v9, 1u);
    v28 = 0;
    v121 = 0;
    while ( v28 < 2 )
    {
      v29 = *(CLFS_LSN **)&a1[2 * v28 + 10];
      if ( !v29 || v29 == v9 )
      {
        *(_QWORD *)&a1[2 * v28 + 10] = v9;
        break;
      }
      v121 = ++v28;
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v9, 0LL, 0);
  if ( (v111[2].offset.idxRecord & 0x1000) != 0 )
  {
    v108 = 1;
    v31 = *(_QWORD *)(v13 + 24);
    v7 = v111;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      (__int64)a1,
      (__int64)v111,
      v31,
      *(_QWORD *)(v118 + 24),
      (__int64)&v116,
      &v102,
      &v103);
    goto LABEL_282;
  }
  if ( a6 )
  {
    v7 = v111;
    if ( !TxfAlreadyWroteClr((__int64)a1, v111, 15, 1) )
    {
      memset(v132, 0, 0x58uLL);
      v101 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v14 + 104) )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)a1, v14, 0);
          NtfsReleaseFcbEx((__int64)a1, v14, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
        v36 = 0;
        v122 = 0;
        while ( v36 < 2 )
        {
          v37 = *(_QWORD *)&a1[2 * v36 + 10];
          if ( !v37 || v37 == v14 )
          {
            *(_QWORD *)&a1[2 * v36 + 10] = v14;
            break;
          }
          v122 = ++v36;
        }
        v102 = 1;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
      v107 = 1;
      v103 = 1;
      v105 = NtfsLookupInFileRecord(
               (__int64)a1,
               v14,
               (_DWORD *)(v14 + 8),
               *(_DWORD *)(a3 + 108),
               &v116,
               0LL,
               0,
               0LL,
               0,
               (__int64)v132);
      if ( !v105 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20352, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3231622LL);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord((__int64)a1, (__int64)v7, 0LL, 0LL, 0LL, a3);
    }
    v35 = v7[37];
    goto LABEL_95;
  }
  v32 = (const CLFS_LSN *)(v14 + 224);
  v33 = v120;
  if ( v120 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                          (__int64)v32,
                                          v30,
                                          (const CLFS_LSN *)(v14 + 224),
                                          plsn2,
                                          v120);
  }
  else
  {
    v33 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v32, plsn2);
  }
  v7 = v111;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v35 = *v33;
LABEL_95:
    v113 = v35;
    v10 = 1;
    v104 = 1;
  }
  if ( !v10 )
    goto LABEL_282;
  if ( !v107 )
  {
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v14 + 104) )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
        NtfsAddPagingIoToFcb((__int64)a1, v14, 0);
        NtfsReleaseFcbEx((__int64)a1, v14, 0);
      }
      NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
      for ( i = 0; ; ++i )
      {
        v123 = i;
        if ( i >= 2 )
          break;
        v39 = *(_QWORD *)&a1[2 * i + 10];
        if ( !v39 || v39 == v14 )
        {
          *(_QWORD *)&a1[2 * i + 10] = v14;
          break;
        }
      }
      v102 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
    v103 = 1;
  }
  v40 = *(unsigned int *)(a3 + 108);
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    if ( *(_DWORD *)(a3 + 108) != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20984, "Status", v40);
      v41 = *(_DWORD *)(a3 + 108);
      if ( v41 == -1073741801
        || (v42 = (unsigned int)(v41 + 1073741697), (unsigned int)v42 <= 0x22)
        && (v43 = 0x408000001LL, _bittest64(&v43, v42)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v41 == -1072037845
             || v41 == -1073741202
             || v41 == -1073741435
             || v41 == -1073741496
             || (v44 = (unsigned int)(v41 + 1073741667), (unsigned int)v44 <= 0x23)
             && (v45 = 0x800000041LL, _bittest64(&v45, v44))
             || (unsigned int)(v41 + 1073741811) <= 0x15 && (v46 = 2097219, _bittest(&v46, v41 + 1073741811))
             || v41 == -2147483626
             || v41 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863920LL, 3232249LL);
      ExRaiseStatus(-1072103376);
    }
    if ( v101 )
    {
      NtfsCleanupAttributeContext(v40, v132);
      v101 = 0;
    }
    TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, v14, (__int64)v9, v113.ullOffset);
    goto LABEL_282;
  }
  v47 = 128;
  if ( v101 )
  {
    NtfsCleanupAttributeContext(v40, v132);
    v47 = *(_DWORD *)(a3 + 108);
  }
  memset(v132, 0, 0x58uLL);
  v101 = 1;
  v48 = NtfsLookupInFileRecord((__int64)a1, v14, (_DWORD *)(v14 + 8), v47, &v116, 0LL, 0, 0LL, 0, (__int64)v132);
  v105 = v48;
  if ( v48 && !v116.Length )
  {
    if ( *(_BYTE *)(v132[0] + 8) )
    {
      LOBYTE(v11) = *(_QWORD *)(v132[0] + 40) != 0LL ? v48 : 0;
      v48 = v11;
      v105 = v11;
    }
    else if ( !*(_DWORD *)(v132[0] + 16) )
    {
      v48 = 0;
      v105 = 0;
    }
  }
  if ( v48 )
  {
    NtfsReleaseFcbEx((__int64)a1, v14, 0);
    v103 = 0;
    if ( v102 )
    {
      if ( a1 )
      {
        for ( j = 0; ; ++j )
        {
          v124 = j;
          if ( j >= 2 )
            break;
          if ( *(_QWORD *)&a1[2 * j + 10] == v14 )
            *(_QWORD *)&a1[2 * j + 10] = 0LL;
        }
      }
      v50 = v14;
      if ( *(_WORD *)v14 != 1794 )
        v50 = *(_QWORD *)(v14 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v50 + 104));
      v102 = 0;
    }
    NtfsFlushFcb((__int64)a1, (__int64)v9, 0);
    if ( *(_QWORD *)(v14 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
      for ( k = 0; ; ++k )
      {
        v125 = k;
        if ( k >= 2 )
          break;
        v52 = *(_QWORD *)&a1[2 * k + 10];
        if ( !v52 || v52 == v14 )
        {
          *(_QWORD *)&a1[2 * k + 10] = v14;
          break;
        }
      }
      v102 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
    v103 = 1;
    Scb = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v116, 1, 0LL, 0LL);
    v110 = Scb;
    if ( Scb )
    {
      v54 = *((_QWORD *)Scb + 64);
      if ( v54 )
        *(_DWORD *)(v54 + 24) = *(_DWORD *)(v54 + 24);
    }
    v55 = NtfsCreateScb((__int64)a1, v14, *(_DWORD *)(a3 + 108), (const void **)&v116, 0, 0LL, 0LL);
    plsn2 = (CLFS_LSN *)v55;
    NtfsCleanupAttributeContext(v56, v132);
    memset(v132, 0, 0x58uLL);
    v101 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *((_QWORD *)v55 + 21),
            (_DWORD *)(*((_QWORD *)v55 + 21) + 8LL),
            *((_DWORD *)v55 + 60),
            (PCUNICODE_STRING)(v55 + 124),
            0LL,
            0,
            0LL,
            0,
            (__int64)v132)
      && (*((_DWORD *)v55 + 124) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2u,
        3231858,
        v57,
        (int *)(*((_QWORD *)v55 + 21) + 8LL),
        *((_QWORD *)v55 + 21),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900315072LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 3231858LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v55 + 21) + 8, *((_QWORD *)v55 + 21), 3231858LL);
    }
    TxfPrepareToMoveAttribute((__int64)a1, v14, (__int64)v9, v132, 0);
    TxfMoveAttrInternal((__int64)a1, v14, v58, (__int64)v9, v132, v100, &FileObject);
    v120 = v9 + 11;
    if ( (*(_DWORD *)(v9[11].ullOffset + 4432) & 0x10) != 0 )
      NtfsFixupQuota((__int64)a1, (__int64)v9);
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 88) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota((__int64)a1, v14);
    if ( !v110 )
      v110 = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v116, 1, 0LL, 0LL);
    v59 = v9 + 20;
    idxRecord = v9[20].offset.idxRecord;
    v117 = idxRecord;
    v109 = 1;
    if ( v116.Length )
    {
LABEL_182:
      v62 = v126[20].offset.idxRecord;
      if ( v110[222] >= 0 )
      {
        if ( (v62 & 0x200) == 0
          || (NtfsCleanupAttributeContext(v62, v132), v101 = 0, NtfsIsSparseStreamRemaining((__int64)a1, (__int64)v9)) )
        {
LABEL_195:
          if ( v59->offset.idxRecord != v117 )
            NtfsUpdateStandardInformation((__int64)a1, (__int64)v9, 0LL);
          if ( ClfsLsnLess(v9 + 28, &v113) )
          {
            v64 = ClfsLsnLess(v9 + 28, &v113);
            TxfUpdateTxfDataAttributeMembers(
              (__int64)a1,
              (__int64)v9,
              v65,
              v66,
              v98,
              0,
              (v9->offset.cidContainer & 0x100000) == 0,
              (__int64 *)&v113,
              (__int64 *)((unsigned __int64)&v113 & -(__int64)(v64 != 0)),
              0LL,
              0LL,
              0LL,
              0LL);
            v67 = ClfsLsnLess((const CLFS_LSN *)(v14 + 224), &v113);
            TxfUpdateTxfDataAttributeMembers(
              (__int64)a1,
              v14,
              v68,
              v69,
              v99,
              0,
              (*(_DWORD *)(v14 + 4) & 0x100000) == 0,
              (__int64 *)&v113,
              (__int64 *)((unsigned __int64)&v113 & -(__int64)(v67 != 0)),
              0LL,
              0LL,
              0LL,
              0LL);
          }
          NtfsCheckpointCurrentTransaction((__int64)a1);
          ullOffset = v9[38].ullOffset;
          if ( !ullOffset )
            goto LABEL_260;
          v71 = TxfCreateTxfScb(v120->ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v116, 1, 1);
          v72 = v71;
          v130 = v71;
          if ( !v71 )
          {
            v72 = *((_QWORD *)v110 + 64);
            v130 = v72;
LABEL_250:
            if ( v72 )
            {
              for ( m = *(_QWORD *)(v72 + 56); m && (*(_DWORD *)(m + 8) & 1) == 0; m = *(_QWORD *)(m + 32) )
              {
                if ( *(_QWORD *)(m + 120) && *(CLFS_LSN **)(m + 112) == plsn2 )
                {
                  TxfDetachBackupAttributeFromTxfVscb((_QWORD *)m);
                  for ( n = *(_QWORD *)(m + 40); n; n = *(_QWORD *)(n + 40) )
                    _InterlockedOr((volatile signed __int32 *)(n + 8), 0x800u);
                }
              }
            }
LABEL_260:
            v91 = v110;
            if ( v110 )
            {
              v11 = *((_QWORD *)v110 + 64);
              if ( v11 )
              {
                *(_QWORD *)(v11 + 96) = *((_QWORD *)v110 + 5);
                *(_QWORD *)(*((_QWORD *)v91 + 64) + 104LL) = *((_QWORD *)v91 + 4);
                v11 = *((_QWORD *)v91 + 64);
                *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
              }
            }
            v7 = v111;
            goto LABEL_282;
          }
          v73 = NtfsCreateScb((__int64)a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v116, 1, v71, 0LL);
          v74 = (CLFS_LSN *)v73;
          v120 = (CLFS_LSN *)v73;
          if ( !v73 )
          {
LABEL_248:
            TxfDereferenceTxfScb((_QWORD *)v72, 0);
            _InterlockedAnd((volatile signed __int32 *)v110 + 46, 0xEFF7FDD0);
            v87 = (__int64)v110;
            *((_DWORD *)v110 + 124) &= 0xFFFEFFBF;
            NtfsUpdateScbFromAttribute((__int64)a1, v87, 0LL, v88);
            goto LABEL_250;
          }
          v75 = v110;
          if ( v73 == v110 )
          {
LABEL_247:
            v110 = (__int16 *)v74;
            v74[30].offset.idxRecord = 128;
            v74[62].offset.idxRecord &= ~0x200000u;
            *(_DWORD *)(v72 + 24) &= 0xFFFFFFF9;
            goto LABEL_248;
          }
          v76 = (signed __int64 *)(v110 + 224);
          *((_QWORD *)v110 + 56) = 0LL;
          *((_QWORD *)v75 + 3) = 0LL;
          v77 = *((_DWORD *)v75 + 46);
          if ( (v77 & 0x20000) == 0 || *((__int64 *)v75 + 4) >= 0 )
            goto LABEL_230;
          v78 = 0LL;
          if ( *v76 <= 0 )
            v78 = *v76;
          if ( v78 <= *((_QWORD *)v75 + 5) )
            goto LABEL_230;
          if ( (v77 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232099LL);
          v79 = *((_DWORD *)v75 + 46);
          if ( (v79 & 0x20000) != 0 )
          {
            v80 = *v76;
            if ( *v76 < v78 )
            {
              v81 = (*((_DWORD *)v75 + 46) & 0x200) == 0;
              goto LABEL_225;
            }
            if ( *((_QWORD *)v75 + 5) > v78 )
            {
              if ( *(_QWORD *)(*((_QWORD *)v110 + 34) + 16LL) && v78 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v82 = (v78 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v82 < v80 )
                {
                  if ( (v79 & 0x200) != 0 && v80 != v82 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232099LL);
                  *v76 = v82;
                }
                goto LABEL_229;
              }
              if ( (v79 & 0x200) == 0 )
                goto LABEL_228;
              v81 = v80 == v78;
LABEL_225:
              if ( !v81 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232099LL);
LABEL_228:
              *v76 = v78;
            }
          }
LABEL_229:
          *((_QWORD *)v75 + 5) = v78;
          v74 = v120;
LABEL_230:
          *((_QWORD *)v110 + 4) = 0LL;
          if ( (*((_DWORD *)v75 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3232100LL);
          v83 = *((_DWORD *)v75 + 46);
          if ( (v83 & 0x20000) == 0 )
            goto LABEL_246;
          v84 = *v76;
          if ( *v76 < 0 )
            goto LABEL_235;
          if ( *((__int64 *)v110 + 5) > 0 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v110 + 34) + 16LL) )
            {
              if ( (v83 & 0x200) == 0 )
              {
LABEL_245:
                *v76 = 0LL;
                goto LABEL_246;
              }
              v85 = v84 == 0;
LABEL_242:
              if ( !v85 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3232100LL);
              goto LABEL_245;
            }
            if ( v84 > 0 )
            {
LABEL_235:
              v85 = (*((_DWORD *)v75 + 46) & 0x200) == 0;
              goto LABEL_242;
            }
          }
LABEL_246:
          v86 = v110;
          *((_QWORD *)v110 + 5) = 0LL;
          *((_DWORD *)v86 + 60) = 0;
          *((_DWORD *)v86 + 124) |= 0x40u;
          goto LABEL_247;
        }
        v59->offset.idxRecord &= ~0x200u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967287LL, 3231973LL);
        v112[21].offset.idxRecord |= 4u;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_194:
          v9 = v112;
          v14 = v114;
          goto LABEL_195;
        }
        v63 = 3231973LL;
      }
      else
      {
        v59->offset.idxRecord = v62 | 0x200;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967286LL, 3231957LL);
        v112[21].offset.idxRecord |= 4u;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_194;
        v63 = 3231957LL;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v63);
      goto LABEL_194;
    }
    if ( *((_BYTE *)v110 + 444) )
    {
      v9[20].offset.idxRecord = idxRecord | 0x800;
      v9[21].offset.idxRecord |= 4u;
      if ( NtfsStatusDebugFlags )
      {
        v61 = 3231933LL;
LABEL_180:
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, v61);
      }
    }
    else
    {
      v9[20].offset.idxRecord = idxRecord & 0xFFFFF7FF;
      v9[21].offset.idxRecord |= 4u;
      if ( NtfsStatusDebugFlags )
      {
        v61 = 3231941LL;
        goto LABEL_180;
      }
    }
    v14 = v114;
    v9 = v112;
    goto LABEL_182;
  }
LABEL_282:
  if ( v106 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v128.ullOffset + 16) + 2152LL));
  if ( v101 )
    NtfsCleanupAttributeContext(v11, v132);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v97 = FileObject;
    if ( (*(_DWORD *)(*((_QWORD *)FileObject + 3) + 184LL) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v97 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v108 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21048, "Status", -1073741823);
}
