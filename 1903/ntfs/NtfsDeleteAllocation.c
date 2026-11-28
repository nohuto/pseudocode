/*
 * XREFs of NtfsDeleteAllocation @ 0x1C00B667C
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0002648 (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroRangeInStream @ 0x1C00AEFAC (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00B36E4 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00BE040 (NtfsDeallocateRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00FAF58 (NtfsReplaceAttribute.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0126734 (NtfsSetCompression.c)
 *     NtfsZeroData @ 0x1C0144028 (NtfsZeroData.c)
 *     TxfMakeRmLive @ 0x1C0171C1C (TxfMakeRmLive.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsStreamRename @ 0x1C01EA8F8 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C0205C30 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C0208A38 (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C02310E0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0248444 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253D48 (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C0255FE8 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0257130 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C0004710 (NtfsSetBothCacheSizes.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0004848 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0004920 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0005018 (NtfsNumberOfRunsInRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsSnapshotScb @ 0x1C00189F8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00B6A94 (NtfsDeleteAllocationInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 */

char __fastcall NtfsDeleteAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
        char a7)
{
  unsigned int *QuadPart; // r12
  __int64 v8; // rbx
  LONG HighPart; // eax
  __int64 v10; // rsi
  unsigned int v13; // r15d
  LARGE_INTEGER AllocationSize; // rdx
  char result; // al
  unsigned __int64 v16; // r8
  char v17; // al
  __int64 v18; // r12
  LARGE_INTEGER v19; // rdx
  ULONG v20; // r8d
  unsigned int v21; // [rsp+48h] [rbp-51h]
  ULONG v22; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-39h] BYREF
  ULONG v24; // [rsp+68h] [rbp-31h] BYREF
  int v25[2]; // [rsp+70h] [rbp-29h] BYREF
  unsigned int *v26; // [rsp+78h] [rbp-21h]
  __int64 v27; // [rsp+80h] [rbp-19h] BYREF
  LONGLONG v28; // [rsp+88h] [rbp-11h] BYREF
  LONGLONG v29; // [rsp+90h] [rbp-9h] BYREF
  __int64 v30; // [rsp+98h] [rbp-1h] BYREF
  int v31[2]; // [rsp+A0h] [rbp+7h]
  char v33; // [rsp+F8h] [rbp+5Fh]
  __int64 v34; // [rsp+100h] [rbp+67h]

  v34 = a4;
  QuadPart = (unsigned int *)a3[7].FileSize.QuadPart;
  v8 = 0LL;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a4;
  v33 = 0;
  v26 = QuadPart;
  v13 = 1;
  if ( HighPart )
  {
    v13 = (HighPart + QuadPart[120]) >> QuadPart[122];
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -v13 & (unsigned __int64)((int)(v13 - 1) + a4);
      v34 = v10;
    }
  }
  NtfsSnapshotScb(a1, (__int64)a3);
  AllocationSize = a3[20].AllocationSize;
  if ( AllocationSize.QuadPart && (*(_DWORD *)(a3[7].AllocationSize.QuadPart + 4) & 4) == 0 )
  {
    if ( v10 < *(_QWORD *)(AllocationSize.QuadPart + 64) )
    {
      *(_QWORD *)(AllocationSize.QuadPart + 64) = v10;
      AllocationSize = a3[20].AllocationSize;
    }
    if ( a5 > *(_QWORD *)(AllocationSize.QuadPart + 72) )
      *(_QWORD *)(AllocationSize.QuadPart + 72) = a5;
  }
  do
  {
    if ( !a3[1].AllocationSize.HighPart || !a7 )
      goto LABEL_9;
    if ( v8 )
    {
      if ( v33 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 68382LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 68382LL);
      }
    }
    else
    {
      v8 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = (a3[1].AllocationSize.QuadPart >> *((_BYTE *)QuadPart + 488)) - 1;
      v33 = 1;
      a6 = 1;
    }
    v8 -= QuadPart[100];
    if ( v8 >= v10 )
    {
      if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
        v8 = -v13 & (unsigned __int64)((int)(v13 - 1) + v8);
    }
    else
    {
LABEL_9:
      v8 = v10;
    }
    NtfsPreloadAllocationInternal(a1, (_DWORD)a3, 0, v8 != 0 ? v8 - 1 : 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16], (LONGLONG *)v25, &v29)
      && NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v25, 0LL, 0LL, 0LL, 0LL, &v27, &v24, v21)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v27, 0, (LONGLONG *)v25, &v29, &v28)
      && *(__int64 *)v25 < v8 )
    {
      v8 = *(_QWORD *)v25;
      if ( *(__int64 *)v25 >= v10 )
      {
        if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v8 = -v13 & (*(_QWORD *)v25 + (int)(v13 - 1));
      }
      else
      {
        v8 = v10;
      }
    }
    *(_QWORD *)v31 = a5;
    do
    {
      result = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v8, 0LL, 0LL, 0LL, 0LL, &v27, &v24, v21);
      if ( !result )
      {
        QuadPart = v26;
        if ( a3 != *((struct _CC_FILE_SIZES **)v26 + 11) )
          break;
      }
      v22 = -1;
      v16 = v8;
      v23 = v8;
      if ( a7 )
      {
        v17 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v31, 0LL, 0LL, 0LL, 0LL, &v30, &v22, v21);
        v18 = v30;
        if ( !v17 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v30, &v22);
        if ( v27 == v18 && v22 - v24 <= 0x80 )
        {
          v16 = v23;
        }
        else
        {
          if ( v22 < 0x80 )
            v20 = 0;
          else
            v20 = v22 - 128;
          v22 = v20;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v30, v20, (LONGLONG *)&v23, &v29, &v28);
          v33 = 1;
          v16 = -v13 & v23;
          a6 = 1;
          v23 = v16;
        }
      }
      QuadPart = v26;
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v19 = a3[7].AllocationSize;
        v28 = (v16 << *((_BYTE *)v26 + 488)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v19.QuadPart + 120) )
        {
          if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
            NtfsUpdateFileQuota(a1, 0);
        }
      }
      NtfsDeleteAllocationInternal(a1, a6);
      if ( v33 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_QWORD *)v31 = v23 - 1;
      }
      result = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = (char)a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
      }
    }
    while ( v23 != v8 );
    v10 = v34;
  }
  while ( v8 != v34 );
  return result;
}
