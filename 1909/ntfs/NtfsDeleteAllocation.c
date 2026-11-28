/*
 * XREFs of NtfsDeleteAllocation @ 0x1C00BFD74
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0013DCC (NtfsPrepareComplexBuffers.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00C72A0 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsReplaceAttribute @ 0x1C00D5F20 (NtfsReplaceAttribute.c)
 *     NtfsDeallocateRecord @ 0x1C00EB5A4 (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011BA70 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C0138BB8 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C013A720 (NtfsSetCompression.c)
 *     NtfsZeroData @ 0x1C0146158 (NtfsZeroData.c)
 *     TxfMakeRmLive @ 0x1C0171724 (TxfMakeRmLive.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E09F4 (NtfsEncryptDecryptOnline.c)
 *     NtfsStreamRename @ 0x1C01E9B64 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C02054C4 (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C0230970 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0247E0C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0253710 (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C02559A8 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0256AF0 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0002FF0 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsNumberOfRunsInRange @ 0x1C000E354 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E980 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C001E778 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFileQuota @ 0x1C0212B38 (NtfsUpdateFileQuota.c)
 */

char __fastcall NtfsDeleteAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        struct _CC_FILE_SIZES *a3,
        __int64 a4,
        LONGLONG a5,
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
  __int64 v20; // rdx
  ULONG v21; // r8d
  unsigned int v22; // [rsp+48h] [rbp-51h]
  ULONG v23; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  ULONG v25; // [rsp+68h] [rbp-31h] BYREF
  int v26[2]; // [rsp+70h] [rbp-29h] BYREF
  unsigned int *v27; // [rsp+78h] [rbp-21h]
  __int64 v28; // [rsp+80h] [rbp-19h] BYREF
  LONGLONG v29; // [rsp+88h] [rbp-11h] BYREF
  LONGLONG v30; // [rsp+90h] [rbp-9h] BYREF
  __int64 v31; // [rsp+98h] [rbp-1h] BYREF
  int v32[2]; // [rsp+A0h] [rbp+7h]
  char v34; // [rsp+F8h] [rbp+5Fh]
  __int64 v35; // [rsp+100h] [rbp+67h]

  v35 = a4;
  QuadPart = (unsigned int *)a3[7].FileSize.QuadPart;
  v8 = 0LL;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a4;
  v34 = 0;
  v27 = QuadPart;
  v13 = 1;
  if ( HighPart )
  {
    v13 = (HighPart + QuadPart[120]) >> QuadPart[122];
    if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v10 = -v13 & (unsigned __int64)((int)(v13 - 1) + a4);
      v35 = v10;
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
      if ( v34 && a5 == 0x7FFFFFFFFFFFFFFFLL )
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
      v34 = 1;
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
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16], (LONGLONG *)v26, &v30)
      && NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v26, 0LL, 0LL, 0LL, 0LL, &v28, &v25, v22)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v28, 0, (LONGLONG *)v26, &v30, &v29)
      && *(__int64 *)v26 < v8 )
    {
      v8 = *(_QWORD *)v26;
      if ( *(__int64 *)v26 >= v10 )
      {
        if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v8 = -v13 & (*(_QWORD *)v26 + (int)(v13 - 1));
      }
      else
      {
        v8 = v10;
      }
    }
    *(_QWORD *)v32 = a5;
    do
    {
      result = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v8, 0LL, 0LL, 0LL, 0LL, &v28, &v25, v22);
      if ( !result )
      {
        QuadPart = v27;
        if ( a3 != *((struct _CC_FILE_SIZES **)v27 + 11) )
          break;
      }
      v23 = -1;
      v16 = v8;
      v24 = v8;
      if ( a7 )
      {
        v17 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v32, 0LL, 0LL, 0LL, 0LL, &v31, &v23, v22);
        v18 = v31;
        if ( !v17 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v31, &v23);
        if ( v28 == v18 && v23 - v25 <= 0x80 )
        {
          v16 = v24;
        }
        else
        {
          if ( v23 < 0x80 )
            v21 = 0;
          else
            v21 = v23 - 128;
          v23 = v21;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v31, v21, (LONGLONG *)&v24, &v30, &v29);
          v34 = 1;
          v16 = -v13 & v24;
          a6 = 1;
          v24 = v16;
        }
      }
      QuadPart = v27;
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v19 = a3[7].AllocationSize;
        v29 = (v16 << *((_BYTE *)v27 + 488)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v19.QuadPart + 120) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
          {
            NtfsUpdateFileQuota(a1, 0);
            v16 = v24;
          }
        }
      }
      NtfsDeleteAllocationInternal(a1, (__int64)a3, v16, a5, a6);
      if ( v34 )
      {
        NtfsCheckpointCurrentTransaction(a1, v20);
        *(_QWORD *)v32 = v24 - 1;
      }
      result = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = (char)a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(a1, a2, a3 + 1, (__int64)a3);
      }
    }
    while ( v24 != v8 );
    v10 = v35;
  }
  while ( v8 != v35 );
  return result;
}
