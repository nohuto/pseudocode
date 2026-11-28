/*
 * XREFs of TxfRedoMoveAttr @ 0x1C0271E40
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000CCE8 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D32FC (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C02389E8 (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C025B1EC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C330 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C025CB88 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02623C4 (TxfOpenFileCheckId.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0275C64 (TxfRedoUndoMoveReparsePoint.c)
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 v13; // r14
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // r8
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // eax
  WCHAR *v25; // rax
  int v26; // ebx
  __int64 v27; // r13
  BOOLEAN v28; // dl
  __int64 i; // rax
  __int64 v30; // rcx
  __int64 j; // rax
  __int64 v32; // rcx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  char v39; // dl
  PSLIST_ENTRY Scb; // r15
  __int64 v41; // rcx
  __int64 v42; // r9
  _SLIST_ENTRY *Next; // rcx
  __int64 v44; // r8
  __int64 *v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  char v49; // al
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  unsigned int k; // eax
  unsigned int m; // eax
  int v55; // eax
  int v56; // esi
  unsigned __int64 v57; // rax
  __int64 v58; // rdx
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  int v61; // eax
  _FILE_OBJECT *v62; // r14
  _QWORD *v63; // rsi
  __int64 v64; // rdx
  unsigned __int32 v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  __int64 v69; // rdx
  unsigned __int64 v70; // rax
  __int64 v71; // rdx
  int v72; // eax
  PFILE_OBJECT v73; // rcx
  __int64 v74; // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-188h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-188h]
  BOOLEAN v77; // [rsp+70h] [rbp-138h]
  char v78; // [rsp+71h] [rbp-137h]
  char v79; // [rsp+72h] [rbp-136h]
  __int64 v80; // [rsp+78h] [rbp-130h]
  unsigned __int32 Statusa; // [rsp+80h] [rbp-128h]
  NTSTATUS Statusb; // [rsp+80h] [rbp-128h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-120h] BYREF
  int v85; // [rsp+90h] [rbp-118h]
  int v86; // [rsp+94h] [rbp-114h]
  unsigned int v87; // [rsp+98h] [rbp-110h]
  unsigned int v88; // [rsp+9Ch] [rbp-10Ch]
  PFILE_OBJECT v89; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v90; // [rsp+A8h] [rbp-100h] BYREF
  __int64 v91; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 FileInformation; // [rsp+B8h] [rbp-F0h] BYREF
  UNICODE_STRING v93; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v94[4]; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v95[12]; // [rsp+F0h] [rbp-B8h] BYREF
  __int128 v96; // [rsp+150h] [rbp-58h] BYREF

  v94[2] = a1;
  v8 = *(_QWORD *)(a2 + 208);
  v80 = v8;
  v94[1] = v8;
  v91 = 0LL;
  v94[0] = 0LL;
  FileObject = 0LL;
  v90 = 0LL;
  v78 = 0;
  memset(v95, 0, 0x58uLL);
  v79 = 0;
  v93 = 0LL;
  v89 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(
                       a1,
                       a2,
                       a3,
                       (__int64 *)(a3 + 88),
                       0LL,
                       2,
                       *(_BYTE *)(a3 + 74) & 8,
                       0LL,
                       &v91,
                       &FileObject) != -1072103368 )
  {
    v96 = 0LL;
    *(_QWORD *)&v96 = *(_QWORD *)(a3 + 80);
    v10 = TxfOpenFileCheckId(a1, a2, a3, (__int64 *)&v96, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, v94, &v90);
    v9 = (__int64)FileObject;
    if ( FileObject )
    {
      v11 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
      v9 = (__int64)FileObject;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = v90;
    if ( v90 )
      v13 = *(_QWORD *)(*(_QWORD *)(v90 + 24) + 168LL);
    else
      v13 = 0LL;
    if ( !v9 )
      goto LABEL_53;
    if ( !v90 )
    {
      if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 232), a4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19501, "Status", v10);
        if ( v10 == -1073741801
          || (v14 = (unsigned int)(v10 + 1073741697), (unsigned int)v14 <= 0x22)
          && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v16 = (unsigned int)(v10 + 1073741667), (unsigned int)v16 <= 0x23)
               && (v17 = 0x800000041LL, _bittest64(&v17, v16))
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v18 = 2097219, _bittest(&v18, v9))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_217;
        v19 = 3230766LL;
        goto LABEL_30;
      }
      v9 = (__int64)FileObject;
    }
    if ( !v9 )
    {
LABEL_53:
      if ( v12 )
      {
        if ( ClfsLsnLess((const CLFS_LSN *)(v13 + 232), a4) )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19515, "Status", v10);
          if ( v10 == -1073741801
            || (v20 = (unsigned int)(v10 + 1073741697), (unsigned int)v20 <= 0x22)
            && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v10 == -1072037845
                 || v10 == -1073741202
                 || v10 == -1073741435
                 || v10 == -1073741496
                 || (v22 = (unsigned int)(v10 + 1073741667), (unsigned int)v22 <= 0x23)
                 && (v23 = 0x800000041LL, _bittest64(&v23, v22))
                 || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
                 && (v24 = 2097219, _bittest(&v24, v9))
                 || v10 == -2147483626
                 || v10 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_217;
          v19 = 3230780LL;
          goto LABEL_30;
        }
        v9 = (__int64)FileObject;
      }
      if ( !v9 )
        goto LABEL_215;
    }
    if ( !v12 )
    {
LABEL_215:
      if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
        goto LABEL_217;
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19532, "Status", v10);
      if ( v10 == -1073741801
        || (v68 = (unsigned int)(v10 + 1073741697), (unsigned int)v68 <= 0x22)
        && (v69 = 0x408000001LL, _bittest64(&v69, v68)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v10 == -1072037845
             || v10 == -1073741202
             || v10 == -1073741435
             || v10 == -1073741496
             || (v70 = (unsigned int)(v10 + 1073741667), (unsigned int)v70 <= 0x23)
             && (v71 = 0x800000041LL, _bittest64(&v71, v70))
             || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15) && (v72 = 2097219, _bittest(&v72, v9))
             || v10 == -2147483626
             || v10 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_217;
      v19 = 3230797LL;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v19);
      goto LABEL_217;
    }
    v93.MaximumLength = 2 * *(_WORD *)(a3 + 104);
    v93.Length = v93.MaximumLength;
    if ( v93.MaximumLength )
      v25 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
    else
      v25 = 0LL;
    v93.Buffer = v25;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v80 + 16), 0);
    v26 = 1;
    v78 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v80 + 16) + 4LL) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230826LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230826LL);
    }
    if ( *(_DWORD *)(a3 + 108) != 128 )
      goto LABEL_87;
    if ( !*(_QWORD *)(v11 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v11, 0);
      NtfsReleaseFcbEx(a1, v11, 0);
    }
    v27 = 0LL;
    v28 = 0;
    v77 = 0;
    if ( *(_WORD *)v11 == 1794 )
    {
      v27 = v11;
    }
    else if ( *(_QWORD *)(v11 + 16) )
    {
      v27 = *(_QWORD *)(v11 + 168);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v27 + 16) & 0x200) != 0
        && (!a1
         || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0) )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v27 + 96) + 2168LL)) )
        {
          if ( v77 )
            ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v27 + 96) + 9712LL), Executive, 0, 0, 0LL);
          goto LABEL_79;
        }
        v28 = v77;
      }
      if ( v28 )
      {
        v85 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v85 = i;
          if ( (unsigned int)i >= 2 )
            break;
          v30 = *(_QWORD *)(a1 + 8 * i + 40);
          if ( !v30 || v30 == v11 )
          {
            *(_QWORD *)(a1 + 8 * i + 40) = v11;
            break;
          }
        }
LABEL_87:
        NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v13 + 112) )
          {
            NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v13, 0);
            NtfsReleaseFcbEx(a1, v13, 0);
          }
          NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
          v86 = 0;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v86 = j;
            if ( (unsigned int)j >= 2 )
              break;
            v32 = *(_QWORD *)(a1 + 8 * j + 40);
            if ( !v32 || v32 == v13 )
            {
              *(_QWORD *)(a1 + 8 * j + 40) = v13;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) != 128 )
        {
          if ( *(_DWORD *)(a3 + 108) != 192 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              19937,
              "Status",
              *(_DWORD *)(a3 + 108));
            v33 = *(_DWORD *)(a3 + 108);
            if ( v33 == -1073741801
              || (v34 = (unsigned int)(v33 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v33 == -1072037845
                   || v33 == -1073741202
                   || v33 == -1073741435
                   || v33 == -1073741496
                   || (v36 = (unsigned int)(v33 + 1073741667), (unsigned int)v36 <= 0x23)
                   && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                   || (unsigned int)(v33 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v33 + 1073741811))
                   || v33 == -2147483626
                   || v33 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3231202LL);
            ExRaiseStatus(-1072103376);
          }
          if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 232), a4) )
            TxfRedoUndoMoveReparsePoint(a1, a2, v11, v13, a4->ullOffset);
          goto LABEL_217;
        }
        if ( !ClfsLsnLess((const CLFS_LSN *)(v11 + 232), a4) )
          goto LABEL_217;
        memset(v95, 0, 0x58uLL);
        v79 = 1;
        v39 = NtfsLookupInFileRecord(
                a1,
                v13,
                (_DWORD *)(v13 + 8),
                *(_DWORD *)(a3 + 108),
                &v93,
                0LL,
                0,
                0LL,
                0,
                (__int64)v95);
        if ( v39 )
        {
          if ( *(_BYTE *)(v95[0] + 8) )
          {
            v39 &= -(*(_QWORD *)(v95[0] + 40) != 0LL);
          }
          else if ( !*(_DWORD *)(v95[0] + 16) )
          {
            v39 = 0;
          }
        }
        if ( !v39 )
        {
          Scb = NtfsCreateScb(a1, v11, *(_DWORD *)(a3 + 108), (const void **)&v93, 0, 0LL, 0LL);
          NtfsCleanupAttributeContext(v41, v95);
          memset(v95, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)&Scb[10].Next + 1),
                  (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
                  (unsigned int)Scb[15].Next,
                  (PCUNICODE_STRING)(&Scb[15].Next + 1),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v95)
            && ((__int64)Scb[31].Next & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2u,
              3230974,
              v42,
              (int *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              *((_QWORD *)&Scb[10].Next + 1),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314CFELL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3230974LL);
            NtfsRaiseStatusInternal(
              a1,
              -1073741566,
              *((_QWORD *)&Scb[10].Next + 1) + 8,
              *((_QWORD *)&Scb[10].Next + 1),
              3230974LL);
          }
          NtfsFlushFcb(a1, v11, 0);
          Next = Scb[32].Next;
          if ( Next )
            *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
          TxfPrepareToMoveAttribute(a1, v11, v13, v95, 0);
          TxfMoveAttrInternal(a1, v11, v44, v13, v95, 0, &v89);
          if ( (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota(a1, v13);
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4512LL) & 0x10) != 0 )
            NtfsFixupQuota(a1, v11);
          v45 = (__int64 *)((unsigned __int64)a4 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v13 + 248), a4) != 0));
          if ( !a4 || (v48 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
            v48 = 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v13,
            v46,
            v47,
            (__int64)Timeout,
            0,
            v48,
            (__int64 *)a4,
            v45,
            0LL,
            0LL,
            0LL,
            0LL);
          v49 = -ClfsLsnLess((const CLFS_LSN *)(v11 + 248), a4);
          if ( !a4 || (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
            v26 = 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v50,
            v51,
            (__int64)Timeouta,
            0,
            v26,
            (__int64 *)a4,
            (__int64 *)((unsigned __int64)a4 & -(__int64)(v49 != 0)),
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          v9 = (__int64)Scb[32].Next;
          v8 = v80;
          if ( v9 )
          {
            *(_QWORD *)(v9 + 96) = *((_QWORD *)&Scb[2].Next + 1);
            *((_QWORD *)&Scb[32].Next[6].Next + 1) = Scb[2].Next;
            v9 = (__int64)Scb[32].Next;
            *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 24);
          }
          break;
        }
        FileInformation = 0LL;
        NtfsReleaseFcbEx(a1, v11, 0);
        v52 = v11;
        if ( *(_WORD *)v11 != 1794 )
          v52 = *(_QWORD *)(v11 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
        if ( a1 )
        {
          v87 = 0;
          for ( k = 0; ; ++k )
          {
            v87 = k;
            if ( k >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * k + 40) == v11 )
              *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
          }
        }
        NtfsReleaseFcbEx(a1, v13, 0);
        if ( a1 )
        {
          v88 = 0;
          for ( m = 0; ; ++m )
          {
            v88 = m;
            if ( m >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * m + 40) == v13 )
              *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
        if ( *(_WORD *)v13 != 1794 )
          v13 = *(_QWORD *)(v13 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
        NtfsReleaseVcb(a1, *(_QWORD *)(v80 + 16));
        v78 = 0;
        v55 = TxfOpenFileCheckId(
                a1,
                a2,
                a3,
                (__int64 *)(a3 + 88),
                (unsigned __int16 *)(a3 + 104),
                2,
                *(_BYTE *)(a3 + 74) & 8,
                0LL,
                &v91,
                &FileObject);
        v56 = v55;
        Statusa = v55;
        if ( v55 < 0 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19848, "Status", v55);
          if ( v56 == -1073741801
            || (v57 = (unsigned int)(v56 + 1073741697), (unsigned int)v57 <= 0x22)
            && (v58 = 0x408000001LL, _bittest64(&v58, v57)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v56 == -1072037845
                 || v56 == -1073741202
                 || v56 == -1073741435
                 || v56 == -1073741496
                 || (v59 = (unsigned int)(v56 + 1073741667), (unsigned int)v59 <= 0x23)
                 && (v60 = 0x800000041LL, _bittest64(&v60, v59))
                 || (unsigned int)(v56 + 1073741811) <= 0x15 && (v61 = 2097219, _bittest(&v61, v56 + 1073741811))
                 || v56 == -2147483626
                 || v56 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags
            && Statusa < 0xFFFFFFED
            && Statusa != -1073741802
            && Statusa + 2147483643 > 1
            && Statusa != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Statusa, 3231113LL);
          }
          ExRaiseStatus(Statusa);
        }
        v62 = FileObject;
        v63 = (_QWORD *)*((_QWORD *)FileObject + 3);
        if ( v63[4] )
        {
          FileInformation = 0LL;
          v64 = v63[64];
          if ( v64 )
            *(_DWORD *)(v64 + 24) = *(_DWORD *)(v64 + 24);
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v65 = IoSetInformation(v62, FileEndOfFileInformation, 8u, &FileInformation);
          Statusb = v65;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v66 = v63[64];
          if ( v66 )
          {
            *(_QWORD *)(v66 + 96) = v63[5];
            *(_QWORD *)(v63[64] + 104LL) = v63[4];
            v67 = v63[64];
            v9 = *(unsigned int *)(v67 + 24);
            *(_DWORD *)(v67 + 24) = v9;
          }
          if ( v65 )
          {
            if ( NtfsStatusDebugFlags
              && (((v65 - 294) & 0xFFFFFFFA) != 0 || v65 == 295)
              && v65 < 0xFFFFFFED
              && v65 != -1073741608
              && v65 != -1073741802
              && v65 + 2147483643 > 1
              && v65 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v65, 3231164LL);
            }
            ExRaiseStatus(Statusb);
          }
        }
LABEL_217:
        v8 = v80;
        break;
      }
LABEL_79:
      v28 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 112), 1u);
      v77 = v28;
      if ( !v28 )
        goto LABEL_87;
    }
  }
  if ( v78 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v8 + 16));
  if ( v79 )
    NtfsCleanupAttributeContext(v9, v95);
  if ( v89 )
  {
    if ( *((_QWORD *)v89 + 6) )
      CcUninitializeCacheMap(v89, 0LL, 0LL);
    v73 = v89;
    v74 = *((_QWORD *)v89 + 3);
    if ( v74 )
    {
      if ( (*(_DWORD *)(v74 + 184) & 0x4000) == 0 )
      {
        *((_DWORD *)v89 + 22) = 0;
        *((_QWORD *)v73 + 12) = 0LL;
      }
    }
    ObfDereferenceObject(v89);
  }
}
