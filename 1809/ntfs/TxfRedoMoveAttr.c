/*
 * XREFs of TxfRedoMoveAttr @ 0x1C023B244
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0241998 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00B1B64 (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C01D89AC (NtfsFlushFcb.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 *     TxfMoveAttrInternal @ 0x1C0224CC4 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0225EA4 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C022670C (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C022B93C (TxfOpenFileCheckId.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C023EF9C (TxfRedoUndoMoveReparsePoint.c)
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v8; // r14
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // r13
  int v26; // ebx
  __int64 i; // rax
  __int64 v28; // rdx
  __int64 j; // rax
  __int64 v30; // rdx
  int v31; // ecx
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // eax
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  char v37; // dl
  __int16 *Scb; // r15
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  int v46; // eax
  char v47; // al
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 k; // rax
  __int64 m; // rax
  int v53; // eax
  int v54; // esi
  unsigned __int64 v55; // rax
  __int64 v56; // rdx
  int v57; // eax
  unsigned __int64 v58; // rax
  __int64 v59; // rdx
  _FILE_OBJECT *v60; // rsi
  _QWORD *v61; // rbx
  __int64 v62; // rdx
  unsigned __int32 v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rdx
  unsigned __int64 v66; // rax
  __int64 v67; // rdx
  int v68; // eax
  unsigned __int64 v69; // rax
  __int64 v70; // rdx
  PFILE_OBJECT v71; // rcx
  __int64 v72; // rax
  __int64 v73; // [rsp+20h] [rbp-178h]
  __int64 v74; // [rsp+20h] [rbp-178h]
  int v75; // [rsp+28h] [rbp-170h]
  char v76; // [rsp+70h] [rbp-128h]
  char v77; // [rsp+71h] [rbp-127h]
  unsigned __int32 Statusa; // [rsp+78h] [rbp-120h]
  NTSTATUS Statusb; // [rsp+78h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-118h] BYREF
  PFILE_OBJECT v82; // [rsp+88h] [rbp-110h] BYREF
  int v83; // [rsp+90h] [rbp-108h]
  int v84; // [rsp+94h] [rbp-104h]
  int v85; // [rsp+98h] [rbp-100h]
  int v86; // [rsp+9Ch] [rbp-FCh]
  __int64 v87; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v88; // [rsp+A8h] [rbp-F0h]
  UNICODE_STRING v89; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v90; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD FileInformation[2]; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v92; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v93[12]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v94[2]; // [rsp+140h] [rbp-58h] BYREF

  v88 = *(_QWORD *)(a2 + 208);
  FileInformation[1] = v88;
  v8 = 0LL;
  FileObject = 0LL;
  v87 = 0LL;
  v76 = 0;
  v77 = 0;
  v82 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(
                       a1,
                       (_QWORD *)a2,
                       a3,
                       (__int64 *)(a3 + 88),
                       0LL,
                       2,
                       *(_BYTE *)(a3 + 74) & 8,
                       0LL,
                       &v90,
                       &FileObject) == -1072103368 )
    goto LABEL_182;
  v94[0] = 0LL;
  v94[1] = 0LL;
  v94[0] = *(_QWORD *)(a3 + 80);
  v10 = TxfOpenFileCheckId(a1, (_QWORD *)a2, a3, v94, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v92, &v87);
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
  v12 = v87;
  if ( v87 )
    v8 = *(_QWORD *)(*(_QWORD *)(v87 + 24) + 168LL);
  if ( v9 )
  {
    if ( !v87 )
    {
      if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 240), a4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19501, "Status", v10);
        if ( v10 == -1073741801
          || (v13 = (unsigned int)(v10 + 1073741697), (unsigned int)v13 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037841
               || v10 == -1072037845
               || v10 == -1073741496
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v15 = 2097219, _bittest(&v15, v9))
               || (v16 = (unsigned int)(v10 + 1073741667), (unsigned int)v16 <= 0x23)
               && (v17 = 0x800000041LL, _bittest64(&v17, v16))
               || v10 == -1073741202
               || v10 == -2147483626
               || v10 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 3230766LL;
LABEL_28:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, v18);
          goto LABEL_182;
        }
        goto LABEL_182;
      }
      v9 = (__int64)FileObject;
    }
    if ( v9 )
    {
LABEL_52:
      if ( v12 )
      {
        v89.MaximumLength = 2 * *(_WORD *)(a3 + 104);
        v89.Length = v89.MaximumLength;
        if ( v89.MaximumLength )
          v24 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
        else
          v24 = 0LL;
        v89.Buffer = v24;
        v25 = v88;
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(v88 + 16), 0);
        v26 = 1;
        v76 = 1;
        if ( (*(_DWORD *)(*(_QWORD *)(v25 + 16) + 4LL) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3230826LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230826LL);
        }
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v11 + 112) )
          {
            NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v11, 0);
            NtfsReleaseFcbEx(a1, v11, 0);
          }
          NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v83 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v28 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v28 || v28 == v11 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v11;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v8 + 112) )
          {
            NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v8, 0);
            NtfsReleaseFcbEx(a1, v8, 0);
          }
          NtfsAcquirePagingResourceExclusive(0LL, v8, 1u);
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v84 = j;
            if ( (unsigned int)j >= 2 )
              break;
            v30 = *(_QWORD *)(a1 + 8 * j + 40);
            if ( !v30 || v30 == v8 )
            {
              *(_QWORD *)(a1 + 8 * j + 40) = v8;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 240), a4) )
          {
            memset(v93, 0, 0x58uLL);
            v77 = 1;
            v37 = NtfsLookupInFileRecord(
                    a1,
                    v8,
                    (_DWORD *)(v8 + 8),
                    *(_DWORD *)(a3 + 108),
                    &v89,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v93);
            if ( v37 )
            {
              if ( *(_BYTE *)(v93[0] + 8) )
              {
                v37 &= -(*(_QWORD *)(v93[0] + 40) != 0LL);
              }
              else if ( !*(_DWORD *)(v93[0] + 16) )
              {
                v37 = 0;
              }
            }
            if ( v37 )
            {
              NtfsReleaseFcbEx(a1, v11, 0);
              v50 = v11;
              if ( *(_WORD *)v11 != 1794 )
                v50 = *(_QWORD *)(v11 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
              if ( a1 )
              {
                for ( k = 0LL; ; k = (unsigned int)(k + 1) )
                {
                  v85 = k;
                  if ( (unsigned int)k >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8 * k + 40) == v11 )
                    *(_QWORD *)(a1 + 8 * k + 40) = 0LL;
                }
              }
              NtfsReleaseFcbEx(a1, v8, 0);
              if ( a1 )
              {
                for ( m = 0LL; ; m = (unsigned int)(m + 1) )
                {
                  v86 = m;
                  if ( (unsigned int)m >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8 * m + 40) == v8 )
                    *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
                }
              }
              if ( *(_WORD *)v8 != 1794 )
                v8 = *(_QWORD *)(v8 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v25 + 16) + 2152LL));
              v76 = 0;
              v53 = TxfOpenFileCheckId(
                      a1,
                      (_QWORD *)a2,
                      a3,
                      (__int64 *)(a3 + 88),
                      (unsigned __int16 *)(a3 + 104),
                      2,
                      *(_BYTE *)(a3 + 74) & 8,
                      0LL,
                      &v90,
                      &FileObject);
              v54 = v53;
              Statusa = v53;
              if ( v53 < 0 )
              {
                DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19848, "Status", v53);
                if ( v54 == -1073741801
                  || (v55 = (unsigned int)(v54 + 1073741697), (unsigned int)v55 <= 0x22)
                  && (v56 = 0x408000001LL, _bittest64(&v56, v55)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v54 == -1072037841
                       || v54 == -1072037845
                       || v54 == -1073741496
                       || (unsigned int)(v54 + 1073741811) <= 0x15 && (v57 = 2097219, _bittest(&v57, v54 + 1073741811))
                       || (v58 = (unsigned int)(v54 + 1073741667), (unsigned int)v58 <= 0x23)
                       && (v59 = 0x800000041LL, _bittest64(&v59, v58))
                       || v54 == -1073741202
                       || v54 == -2147483626
                       || v54 == -1073741435 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, Statusa, 3231113LL);
                ExRaiseStatus(Statusa);
              }
              v60 = FileObject;
              v61 = (_QWORD *)*((_QWORD *)FileObject + 3);
              if ( v61[4] )
              {
                FileInformation[0] = 0LL;
                v62 = v61[64];
                if ( v62 )
                  *(_DWORD *)(v62 + 24) = *(_DWORD *)(v62 + 24);
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v63 = IoSetInformation(v60, FileEndOfFileInformation, 8u, FileInformation);
                Statusb = v63;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                v64 = v61[64];
                if ( v64 )
                {
                  *(_QWORD *)(v64 + 96) = v61[5];
                  *(_QWORD *)(v61[64] + 104LL) = v61[4];
                  v65 = v61[64];
                  v9 = *(unsigned int *)(v65 + 24);
                  *(_DWORD *)(v65 + 24) = v9;
                }
                if ( v63 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, v63, 3231164LL);
                  ExRaiseStatus(Statusb);
                }
              }
            }
            else
            {
              Scb = NtfsCreateScb(a1, v11, *(_DWORD *)(a3 + 108), (const void **)&v89, 0, 0LL, 0LL);
              NtfsCleanupAttributeContext(v39, v93);
              memset(v93, 0, 0x58uLL);
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *((_QWORD *)Scb + 21),
                      (_DWORD *)(*((_QWORD *)Scb + 21) + 8LL),
                      *((_DWORD *)Scb + 60),
                      (PCUNICODE_STRING)(Scb + 124),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v93)
                && (*((_DWORD *)Scb + 124) & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  a1,
                  2u,
                  3230974,
                  v40,
                  (int *)(*((_QWORD *)Scb + 21) + 8LL),
                  *((_QWORD *)Scb + 21),
                  0);
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314CFELL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3230974LL);
                NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)Scb + 21) + 8, *((_QWORD *)Scb + 21), 3230974LL);
              }
              NtfsFlushFcb(a1, v11, 0);
              v41 = *((_QWORD *)Scb + 64);
              if ( v41 )
                *(_DWORD *)(v41 + 24) = *(_DWORD *)(v41 + 24);
              TxfPrepareToMoveAttribute((_QWORD *)a1, v11, v8, v93, 0);
              TxfMoveAttrInternal(a1, v11, v42, v8, v93, v75, &v82);
              if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4432LL) & 0x10) != 0 )
                NtfsFixupQuota(a1, v8);
              if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4432LL) & 0x10) != 0 )
                NtfsFixupQuota(a1, v11);
              v43 = (__int64 *)((unsigned __int64)a4 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v8 + 256), a4) != 0));
              if ( !a4 || (v46 = 1, (*(_DWORD *)(v8 + 4) & 0x100000) != 0) )
                v46 = 0;
              TxfUpdateTxfDataAttributeMembers(a1, v8, v44, v45, v73, 0, v46, (__int64 *)a4, v43, 0LL, 0LL, 0LL, 0LL);
              v47 = -ClfsLsnLess((const CLFS_LSN *)(v11 + 256), a4);
              if ( !a4 || (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
                v26 = 0;
              TxfUpdateTxfDataAttributeMembers(
                a1,
                v11,
                v48,
                v49,
                v74,
                0,
                v26,
                (__int64 *)a4,
                (__int64 *)((unsigned __int64)a4 & -(__int64)(v47 != 0)),
                0LL,
                0LL,
                0LL,
                0LL);
              NtfsCheckpointCurrentTransaction(a1);
              v9 = *((_QWORD *)Scb + 64);
              if ( v9 )
              {
                *(_QWORD *)(v9 + 96) = *((_QWORD *)Scb + 5);
                *(_QWORD *)(*((_QWORD *)Scb + 64) + 104LL) = *((_QWORD *)Scb + 4);
                v9 = *((_QWORD *)Scb + 64);
                *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 24);
              }
            }
          }
        }
        else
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
            v31 = *(_DWORD *)(a3 + 108);
            if ( v31 == -1073741801
              || (v32 = (unsigned int)(v31 + 1073741697), (unsigned int)v32 <= 0x22)
              && (v33 = 0x408000001LL, _bittest64(&v33, v32)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v31 == -1072037841
                   || v31 == -1072037845
                   || v31 == -1073741496
                   || (unsigned int)(v31 + 1073741811) <= 0x15 && (v34 = 2097219, _bittest(&v34, v31 + 1073741811))
                   || (v35 = (unsigned int)(v31 + 1073741667), (unsigned int)v35 <= 0x23)
                   && (v36 = 0x800000041LL, _bittest64(&v36, v35))
                   || v31 == -1073741202
                   || v31 == -2147483626
                   || v31 == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863920LL, 3231202LL);
            ExRaiseStatus(-1072103376);
          }
          if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 240), a4) )
            TxfRedoUndoMoveReparsePoint(a1, a4->ullOffset);
        }
        goto LABEL_182;
      }
LABEL_164:
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19532, "Status", v10);
        if ( v10 == -1073741801
          || (v66 = (unsigned int)(v10 + 1073741697), (unsigned int)v66 <= 0x22)
          && (v67 = 0x408000001LL, _bittest64(&v67, v66)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037841
               || v10 == -1072037845
               || v10 == -1073741496
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v68 = 2097219, _bittest(&v68, v9))
               || (v69 = (unsigned int)(v10 + 1073741667), (unsigned int)v69 <= 0x23)
               && (v70 = 0x800000041LL, _bittest64(&v70, v69))
               || v10 == -1073741202
               || v10 == -2147483626
               || v10 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225730LL, 3230797LL);
      }
      goto LABEL_182;
    }
  }
  if ( !v12 )
  {
LABEL_51:
    if ( !v9 )
      goto LABEL_164;
    goto LABEL_52;
  }
  if ( !ClfsLsnLess((const CLFS_LSN *)(v8 + 240), a4) )
  {
    v9 = (__int64)FileObject;
    goto LABEL_51;
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19515, "Status", v10);
  if ( v10 == -1073741801
    || (v19 = (unsigned int)(v10 + 1073741697), (unsigned int)v19 <= 0x22)
    && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v10 == -1072037841
         || v10 == -1072037845
         || v10 == -1073741496
         || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15) && (v21 = 2097219, _bittest(&v21, v9))
         || (v22 = (unsigned int)(v10 + 1073741667), (unsigned int)v22 <= 0x23)
         && (v23 = 0x800000041LL, _bittest64(&v23, v22))
         || v10 == -1073741202
         || v10 == -2147483626
         || v10 == -1073741435 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  if ( NtfsStatusDebugFlags )
  {
    v18 = 3230780LL;
    goto LABEL_28;
  }
LABEL_182:
  if ( v76 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v88 + 16) + 2152LL));
  if ( v77 )
    NtfsCleanupAttributeContext(v9, v93);
  if ( v82 )
  {
    if ( *((_QWORD *)v82 + 6) )
      CcUninitializeCacheMap(v82, 0LL, 0LL);
    v71 = v82;
    v72 = *((_QWORD *)v82 + 3);
    if ( v72 )
    {
      if ( (*(_DWORD *)(v72 + 184) & 0x4000) == 0 )
      {
        *((_DWORD *)v82 + 22) = 0;
        *((_QWORD *)v71 + 12) = 0LL;
      }
    }
    ObfDereferenceObject(v82);
  }
}
