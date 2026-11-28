/*
 * XREFs of TxfRedoRenameStream @ 0x1C02738BC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0278660 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003900 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C000A7D8 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0016954 (NtfsSnapshotScb.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D32FC (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EDC80 (NtfsCommitCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C0107DE4 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0144838 (NtfsUpdateFileTimestampsForModification.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016BAD4 (TxfCloseHandlesForTransaction.c)
 *     NtOfsCloseAttribute @ 0x1C01757C8 (NtOfsCloseAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193DAC (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C01F383C (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01F48D4 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFlushFcb @ 0x1C0211524 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C02325C4 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C0237228 (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C02623C4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRenameStream(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  BOOLEAN v7; // r12
  __int64 v8; // rax
  WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // r15
  unsigned int i; // eax
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  _FILE_OBJECT *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // eax
  __int64 v27; // rax
  __int16 v28; // cx
  __int64 v29; // rax
  __int16 v30; // cx
  signed __int64 *v31; // rdx
  int *v32; // r11
  int v33; // r8d
  _QWORD *v34; // r15
  __int64 v35; // rcx
  __int64 *v36; // r14
  signed __int64 v37; // r9
  bool v38; // zf
  signed __int64 v39; // r10
  int v40; // ecx
  __int64 v41; // r8
  bool v42; // zf
  __int64 v43; // rdx
  __int64 v44; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-168h]
  char v46; // [rsp+70h] [rbp-118h]
  __int64 v47; // [rsp+78h] [rbp-110h] BYREF
  BOOLEAN v48; // [rsp+80h] [rbp-108h]
  char v49; // [rsp+81h] [rbp-107h] BYREF
  char v50; // [rsp+82h] [rbp-106h]
  unsigned int v51; // [rsp+84h] [rbp-104h]
  int v52; // [rsp+88h] [rbp-100h]
  int v53[2]; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v54; // [rsp+98h] [rbp-F0h] BYREF
  CLFS_LSN plsn1; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-D8h] BYREF
  UNICODE_STRING v58; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-B8h] BYREF
  __int16 v61; // [rsp+D8h] [rbp-B0h]
  __int16 v62; // [rsp+DAh] [rbp-AEh]
  __int64 v63; // [rsp+E0h] [rbp-A8h]
  int v64[38]; // [rsp+F0h] [rbp-98h] BYREF

  v7 = 0;
  plsn1.ullOffset = 0LL;
  v59 = 0LL;
  v56 = 0LL;
  v58 = 0LL;
  v60 = 0LL;
  *(_QWORD *)v53 = 0LL;
  v54 = 0LL;
  v47 = 0LL;
  v57 = 0LL;
  v49 = 0;
  v50 = 0;
  memset(v64, 0, 0x58uLL);
  v62 = 2 * *(_WORD *)(a3 + 96);
  v61 = v62;
  if ( v62 )
    v8 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v8 = 0LL;
  v63 = v8;
  v58.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v58.Length = v58.MaximumLength;
  if ( v58.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v9 = 0LL;
  v58.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (__int64 *)(a3 + 80),
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              &v49,
              &v59,
              &v56) < 0 )
    goto LABEL_124;
  NtfsDecodeFileObject(a1, v56, (__int64)&v60, v53, (__int64)&v54, (__int64)&v57, 1);
  v11 = *(_QWORD *)v53;
  if ( !*(_QWORD *)(*(_QWORD *)v53 + 112LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v53, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, v11, 0);
    NtfsReleaseFcbEx(a1, v11, 0);
  }
  v12 = 0LL;
  v48 = 0;
  if ( *(_WORD *)v11 == 1794 )
  {
    v12 = v11;
  }
  else if ( *(_QWORD *)(v11 + 16) )
  {
    v12 = *(_QWORD *)(v11 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v12 + 16) & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2168LL)) )
    {
      if ( v7 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
        v48 = 0;
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_23;
    }
    if ( v7 )
      break;
LABEL_23:
    v7 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
    v48 = v7;
    if ( !v7 )
      goto LABEL_31;
  }
  v51 = 0;
  for ( i = 0; ; ++i )
  {
    v51 = i;
    if ( i >= 2 )
      break;
    v14 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v14 || v14 == v11 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v11;
      break;
    }
  }
LABEL_31:
  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
  v15 = v54;
  if ( (*(_DWORD *)(v54 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 3233073LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v53[0], 3233073LL);
  }
  plsn1 = *(CLFS_LSN *)(v11 + 232);
  if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 232), (const CLFS_LSN *)(v11 + 248)) )
    plsn1 = *(CLFS_LSN *)(v11 + 248);
  if ( ClfsLsnLess(&plsn1, a4) && !v49 )
  {
    NtfsFlushFcb(a1, v11, 0);
    v46 = NtfsLookupInFileRecord(
            a1,
            v11,
            (_DWORD *)(v11 + 8),
            *(_DWORD *)(a3 + 108),
            &v58,
            0LL,
            1,
            0LL,
            0,
            (__int64)v64);
    v52 = NtOfsCreateAttributeEx(a1, v11, &v58, 0x80u, 1, 0, (PSLIST_ENTRY *)&v47);
    if ( v52 < 0 )
    {
      v16 = v52;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v52 < 0xFFFFFFED
        && v52 != -1073741802
        && (unsigned int)(v52 + 2147483643) > 1
        && v52 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v52, 3233141LL);
      }
      NtfsRaiseStatusInternal(a1, v16, 0, v53[0], 3233141LL);
    }
    v17 = v47;
    v54 = v47 + 32;
    if ( *(_QWORD *)(v47 + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3233157LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v53[0], 3233157LL);
    }
    v18 = *(_QWORD *)(v11 + 120);
    if ( v18 )
      NtfsAcquireQuotaControl(a1, v18);
    NtfsSnapshotScb(a1, v15);
    NtfsSnapshotScb(a1, v17);
    if ( !*(_WORD *)(v15 + 248) || !*(_WORD *)(v17 + 248) )
      v50 = 1;
    if ( *(_QWORD *)(v17 + 24) )
    {
      if ( (*(_DWORD *)(v17 + 184) & 8) != 0 )
      {
        if ( !v46 )
        {
          NtfsCleanupAttributeContext(v19, v64);
          memset(v64, 0, 0x58uLL);
        }
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(v17 + 168),
                (_DWORD *)(*(_QWORD *)(v17 + 168) + 8LL),
                *(_DWORD *)(v17 + 240),
                (PCUNICODE_STRING)(v17 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v64)
          && (*(_DWORD *)(v17 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2u,
            3233205,
            v20,
            (int *)(*(_QWORD *)(v17 + 168) + 8LL),
            *(_QWORD *)(v17 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003155B5LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3233205LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v17 + 168) + 8, *(_QWORD *)(v17 + 168), 3233205LL);
        }
        if ( !*(_BYTE *)(*(_QWORD *)v64 + 8LL) )
          NtfsConvertToNonresident(a1, v11, *(__int64 *)v64, 1, v64);
      }
      v21 = *(_FILE_OBJECT **)(v17 + 264);
      if ( !v21 )
      {
        NtfsCreateInternalAttributeStream(a1, v17, 0, 0, (__int64)&qword_1C0068150, 0LL);
        v21 = *(_FILE_OBJECT **)(v17 + 264);
      }
      NtfsDeleteAllocation(a1, v21, (struct _CC_FILE_SIZES *)v17, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupAttributeContext(v19, v64);
    v22 = *(_QWORD *)(v15 + 512);
    if ( v22 )
      NtfsGrowNameBuffer((const void **)(v22 + 8), *(_WORD *)(v17 + 248));
    v23 = *(_QWORD *)(v17 + 512);
    if ( v23 )
      NtfsGrowNameBuffer((const void **)(v23 + 8), *(_WORD *)(v15 + 248));
    NtfsRenameAttributePriv(a1, v15, v17, *(_DWORD *)(a3 + 112) & 2, *(_WORD *)(v15 + 444));
    if ( !a4 || (v26 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
      v26 = 0;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v11,
      v24,
      v25,
      (__int64)Timeout,
      0,
      v26,
      (__int64 *)a4,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsUpdateFileTimestampsForModification(v56, v11, v57);
    if ( v50 )
      NtfsUpdateDefaultDataScb(v15, v17);
    v27 = *(_QWORD *)(v15 + 512);
    if ( v27 )
    {
      v28 = *(_WORD *)(v15 + 248);
      if ( v28 )
      {
        memmove(*(void **)(v27 + 16), *(const void **)(v15 + 256), *(unsigned __int16 *)(v15 + 248));
        v28 = *(_WORD *)(v15 + 248);
        v27 = *(_QWORD *)(v15 + 512);
      }
      *(_WORD *)(v27 + 8) = v28;
    }
    v29 = *(_QWORD *)(v17 + 512);
    if ( v29 )
    {
      v30 = *(_WORD *)(v17 + 248);
      if ( v30 )
      {
        memmove(*(void **)(v29 + 16), *(const void **)(v17 + 256), *(unsigned __int16 *)(v17 + 248));
        v30 = *(_WORD *)(v17 + 248);
        v29 = *(_QWORD *)(v17 + 512);
      }
      *(_WORD *)(v29 + 8) = v30;
    }
    NtfsDecrementCloseCounts(a1, v17, 0LL, 1, 0, 1, 0LL);
    v31 = (signed __int64 *)(v17 + 448);
    *(_QWORD *)(v17 + 448) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
    v32 = (int *)(v17 + 184);
    v33 = *(_DWORD *)(v17 + 184);
    v34 = (_QWORD *)v54;
    if ( (v33 & 0x20000) != 0 && *(__int64 *)v54 < 0 )
    {
      v35 = 0LL;
      if ( *v31 <= 0 )
        v35 = *v31;
      v36 = (__int64 *)(v17 + 40);
      if ( v35 > *(_QWORD *)(v17 + 40) )
      {
        if ( (v33 & 0x200) != 0 )
        {
          v33 = *v32;
          v17 = v47;
        }
        v37 = *v31;
        if ( *v31 < v35 )
        {
          v38 = (v33 & 0x200) == 0;
LABEL_105:
          if ( !v38 )
            v17 = v47;
          goto LABEL_107;
        }
        if ( *v36 > v35 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) || v35 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v33 & 0x200) != 0 )
            {
              v38 = v37 == v35;
              goto LABEL_105;
            }
LABEL_107:
            *v31 = v35;
          }
          else
          {
            v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v39 < v37 )
            {
              if ( (v33 & 0x200) != 0 )
                v17 = v47;
              *v31 = v39;
            }
          }
        }
        *v36 = v35;
      }
    }
    *v34 = 0LL;
    v40 = *v32;
    if ( (*v32 & 0x200) != 0 )
    {
      v40 = *v32;
      v17 = v47;
    }
    if ( (v40 & 0x20000) != 0 )
    {
      v41 = *v31;
      if ( *v31 < 0 )
        goto LABEL_113;
      if ( *(__int64 *)(v17 + 40) > 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) )
        {
          if ( v41 > 0 )
          {
LABEL_113:
            v42 = (v40 & 0x200) == 0;
LABEL_120:
            if ( !v42 )
              v17 = v47;
            goto LABEL_122;
          }
        }
        else
        {
          if ( (v40 & 0x200) != 0 )
          {
            v42 = v41 == 0;
            goto LABEL_120;
          }
LABEL_122:
          *v31 = 0LL;
        }
      }
    }
    *(_QWORD *)(v17 + 40) = 0LL;
    *(_DWORD *)(v17 + 240) = 0;
    *(_DWORD *)(v17 + 496) |= 0x40u;
    NtfsTeardownStructures(a1, v17, 0LL, 0, 0LL);
    NtfsReleaseAllResources(a1, v43, v44);
    TxfCloseHandlesForTransaction(a1, a2, 0);
    v47 = 0LL;
  }
LABEL_124:
  NtfsCleanupAttributeContext(v10, v64);
}
