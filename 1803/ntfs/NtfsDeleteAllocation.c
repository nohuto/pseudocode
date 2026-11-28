/*
 * XREFs of NtfsDeleteAllocation @ 0x1C00EBE74
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00046E0 (NtfsPrepareComplexBuffers.c)
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00B16CC (NtfsSetCompression.c)
 *     NtfsDeallocateRecord @ 0x1C00BB540 (NtfsDeallocateRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C5060 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E52F0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsReplaceAttribute @ 0x1C00E7224 (NtfsReplaceAttribute.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsZeroData @ 0x1C0117818 (NtfsZeroData.c)
 *     TxfMakeRmLive @ 0x1C014E2EC (TxfMakeRmLive.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsStreamRename @ 0x1C01BA5E8 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01FDA68 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0213220 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C021E4F8 (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C0221110 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02221B4 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014E3C (NtfsSetBothCacheSizes.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0014F30 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014FE0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0015604 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsDeleteAllocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        char a7)
{
  unsigned int *v7; // r15
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rsi
  unsigned int v13; // r13d
  __int64 v14; // rdx
  __int64 v15; // r15
  LONGLONG v16; // r8
  char v17; // al
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 result; // rax
  ULONG v21; // r8d
  ULONG v22; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-39h] BYREF
  ULONG v24; // [rsp+68h] [rbp-31h] BYREF
  int v25[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v26; // [rsp+78h] [rbp-21h] BYREF
  LONGLONG v27; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-11h]
  unsigned int *v29; // [rsp+90h] [rbp-9h]
  LONGLONG v30; // [rsp+98h] [rbp-1h] BYREF
  __int64 v31[7]; // [rsp+A0h] [rbp+7h] BYREF
  char v33; // [rsp+F8h] [rbp+5Fh]
  __int64 v34; // [rsp+100h] [rbp+67h]

  v34 = a4;
  v7 = *(unsigned int **)(a3 + 176);
  v8 = 0LL;
  v9 = *(_DWORD *)(a3 + 436);
  v10 = a4;
  v33 = 0;
  v29 = v7;
  v13 = 1;
  if ( v9 )
  {
    v13 = (v9 + v7[118]) >> v7[120];
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -v13 & (unsigned __int64)((int)(v13 - 1) + a4);
      v34 = v10;
    }
  }
  NtfsSnapshotScb(a1, a3);
  v14 = *(_QWORD *)(a3 + 480);
  if ( v14 && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) == 0 )
  {
    if ( v10 < *(_QWORD *)(v14 + 64) )
    {
      *(_QWORD *)(v14 + 64) = v10;
      v14 = *(_QWORD *)(a3 + 480);
    }
    if ( a5 > *(_QWORD *)(v14 + 72) )
      *(_QWORD *)(v14 + 72) = a5;
  }
  while ( 1 )
  {
    if ( !*(_DWORD *)(a3 + 28) || !a7 )
      goto LABEL_9;
    if ( v8 )
    {
      if ( v33 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 68307LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 68307LL);
      }
    }
    else
    {
      v8 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = (*(__int64 *)(a3 + 24) >> *((_BYTE *)v7 + 480)) - 1;
      v33 = 1;
      a6 = 1;
    }
    v8 -= v7[98];
    if ( v8 >= v10 )
    {
      if ( *(_DWORD *)(a3 + 436) && a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = -v13 & (unsigned __int64)((int)(v13 - 1) + v8);
    }
    else
    {
LABEL_9:
      v8 = v10;
    }
    NtfsPreloadAllocation(a1, a3, (v8 - 1) & -(__int64)(v8 != 0), 0x7FFFFFFFFFFFFFFFLL);
    if ( NtfsLookupLastNtfsMcbEntry(a3 + 384, (LONGLONG *)v25, &v30)
      && NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, *(__int64 *)v25, 0LL, 0LL, 0LL, 0LL, &v26, &v24)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry(a3 + 384, &v26, 0, (LONGLONG *)v25, &v30, &v27)
      && *(__int64 *)v25 < v8 )
    {
      v8 = *(_QWORD *)v25;
      if ( *(__int64 *)v25 >= v10 )
      {
        if ( *(_DWORD *)(a3 + 436) && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v8 = -v13 & (*(_QWORD *)v25 + (int)(v13 - 1));
      }
      else
      {
        v8 = v10;
      }
    }
    v15 = a5;
    v28 = a5;
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v8, 0LL, 0LL, 0LL, 0LL, &v26, &v24) )
      {
        result = (__int64)v29;
        if ( a3 != *((_QWORD *)v29 + 11) )
          break;
      }
      v22 = -1;
      v16 = v8;
      v23 = v8;
      if ( a7 )
      {
        v17 = NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v15, 0LL, 0LL, 0LL, 0LL, v31, &v22);
        v18 = v31[0];
        if ( !v17 )
          NtfsNumberOfRunsInRange(a3 + 384, v31[0], &v22);
        if ( v26 == v18 && v22 - v24 <= 0x80 )
        {
          v16 = v23;
        }
        else
        {
          if ( v22 < 0x80 )
            v21 = 0;
          else
            v21 = v22 - 128;
          v22 = v21;
          NtfsGetNextNtfsMcbEntry(a3 + 384, v31, v21, (LONGLONG *)&v23, &v30, &v27);
          v33 = 1;
          v16 = -v13 & v23;
          a6 = 1;
          v23 = v16;
        }
        v15 = v28;
      }
      if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v19 = *(_QWORD *)(a3 + 168);
        v27 = (v16 << *((_BYTE *)v29 + 480)) - *(_QWORD *)(a3 + 24);
        if ( *(_QWORD *)(v19 + 200) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, 0);
            v16 = v23;
          }
        }
      }
      NtfsDeleteAllocationInternal(a1, a3, v16, a5, a6);
      if ( v33 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        v15 = v23 - 1;
        v28 = v23 - 1;
      }
      result = 0x7FFFFFFFFFFFFFFFLL;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(a1, a2, (unsigned __int64 *)(a3 + 24), a3);
      }
    }
    while ( v23 != v8 );
    v10 = v34;
    if ( v8 == v34 )
      return result;
    v7 = v29;
  }
}
