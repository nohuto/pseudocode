/*
 * XREFs of NtfsDeleteAllocation @ 0x1C0137178
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0023448 (NtfsPrepareComplexBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsSetSparse @ 0x1C00F7A3C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00F87A8 (NtfsSetCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0110C30 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C01179EC (NtfsDeallocateRecord.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0136E78 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsReplaceAttribute @ 0x1C0138D68 (NtfsReplaceAttribute.c)
 *     NtfsZeroData @ 0x1C0159E68 (NtfsZeroData.c)
 *     TxfMakeRmLive @ 0x1C01842FC (TxfMakeRmLive.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 *     NtfsStreamRename @ 0x1C0210990 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsShuffleFile @ 0x1C022AE9C (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C022DD48 (NtfsWriteRawEncrypted.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025C9C0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRenameStream @ 0x1C0273E14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027F838 (TxfUndoRenameStream.c)
 *     NtOfsDeleteAttribute @ 0x1C0281AB0 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0282C14 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0012CD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0013EFC (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014510 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C0015A94 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C001D080 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsSetBothCacheSizes @ 0x1C001D150 (NtfsSetBothCacheSizes.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0139DA4 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileQuota @ 0x1C023B98C (NtfsUpdateFileQuota.c)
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
  unsigned int *QuadPart; // r13
  __int64 v8; // r12
  LONG HighPart; // eax
  __int64 v10; // rsi
  __int64 v12; // rbx
  unsigned int v13; // r15d
  LARGE_INTEGER AllocationSize; // rdx
  unsigned int *v15; // rsi
  char result; // al
  unsigned __int64 v17; // r8
  char v18; // al
  __int64 v19; // r12
  LARGE_INTEGER v20; // rdx
  ULONG v21; // r8d
  ULONG v22; // [rsp+58h] [rbp-51h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-49h] BYREF
  ULONG v24; // [rsp+68h] [rbp-41h] BYREF
  int v25[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+78h] [rbp-31h] BYREF
  LONGLONG v27; // [rsp+80h] [rbp-29h] BYREF
  LONGLONG v28; // [rsp+88h] [rbp-21h] BYREF
  __int64 v29; // [rsp+90h] [rbp-19h] BYREF
  int v30[2]; // [rsp+98h] [rbp-11h]
  unsigned int *v31; // [rsp+A0h] [rbp-9h]
  char v34; // [rsp+108h] [rbp+5Fh]
  __int64 v35; // [rsp+110h] [rbp+67h]

  v35 = a4;
  QuadPart = (unsigned int *)a3[7].FileSize.QuadPart;
  v8 = a1;
  HighPart = a3[18].AllocationSize.HighPart;
  v10 = a4;
  v23 = 0LL;
  v26 = 0LL;
  v12 = 0LL;
  v24 = 0;
  v13 = 1;
  v29 = 0LL;
  v22 = 0;
  v34 = 0;
  v31 = QuadPart;
  *(_QWORD *)v25 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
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
  while ( 1 )
  {
    if ( !a3[1].AllocationSize.HighPart || !a7 )
      goto LABEL_9;
    if ( v12 )
    {
      if ( v34 && a5 == 0x7FFFFFFFFFFFFFFFLL )
        NtfsRaiseStatusInternal(v8, -1073741608, 0, 0, 68352LL);
    }
    else
    {
      v12 = a5;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
        v12 = (a3[1].AllocationSize.QuadPart >> *((_BYTE *)QuadPart + 488)) - 1;
      v34 = 1;
      a6 = 1;
    }
    v12 -= QuadPart[100];
    if ( v12 >= v10 )
    {
      if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
        v12 = -v13 & (unsigned __int64)((int)(v13 - 1) + v12);
    }
    else
    {
LABEL_9:
      v12 = v10;
    }
    NtfsPreloadAllocationInternal(v8, (__int64)a3, 0, (v12 - 1) & -(__int64)(v12 != 0), 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( NtfsLookupLastNtfsMcbEntry((__int64)&a3[16], (LONGLONG *)v25, &v28)
      && NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v25, 0LL, 0LL, 0LL, 0LL, &v26, &v24)
      && (unsigned __int8)NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v26, 0, (LONGLONG *)v25, &v28, &v27)
      && *(__int64 *)v25 < v12 )
    {
      v12 = *(_QWORD *)v25;
      if ( *(__int64 *)v25 >= v10 )
      {
        if ( a3[18].AllocationSize.HighPart && a5 == 0x7FFFFFFFFFFFFFFFLL )
          v12 = -v13 & (*(_QWORD *)v25 + (int)(v13 - 1));
      }
      else
      {
        v12 = v10;
      }
    }
    v15 = v31;
    *(_QWORD *)v30 = a5;
    do
    {
      result = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], v12, 0LL, 0LL, 0LL, 0LL, &v26, &v24);
      if ( !result && a3 != *((struct _CC_FILE_SIZES **)v15 + 11) )
        break;
      v22 = -1;
      v17 = v12;
      v23 = v12;
      if ( a7 )
      {
        v18 = NtfsLookupNtfsMcbEntryWithSyncFlag((__int64)&a3[16], *(__int64 *)v30, 0LL, 0LL, 0LL, 0LL, &v29, &v22);
        v19 = v29;
        if ( !v18 )
          NtfsNumberOfRunsInRange((__int64)&a3[16], v29, &v22);
        if ( v26 == v19 && v22 - v24 <= 0x80 )
        {
          v17 = v23;
        }
        else
        {
          if ( v22 < 0x80 )
            v21 = 0;
          else
            v21 = v22 - 128;
          v22 = v21;
          NtfsGetNextNtfsMcbEntry((__int64)&a3[16], &v29, v21, (LONGLONG *)&v23, &v28, &v27);
          v34 = 1;
          v17 = -v13 & v23;
          a6 = 1;
          v23 = v17;
        }
        v8 = a1;
      }
      if ( (a3[20].ValidDataLength.LowPart & 0x80u) != 0 && a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = a3[7].AllocationSize;
        v27 = (v17 << *((_BYTE *)v15 + 488)) - a3[1].AllocationSize.QuadPart;
        if ( *(_QWORD *)(v20.QuadPart + 120) )
        {
          if ( (*(_DWORD *)(v8 + 8) & 0x400) == 0 )
            NtfsUpdateFileQuota(v8, 0);
        }
      }
      NtfsDeleteAllocationInternal(v8, a6);
      if ( v34 )
      {
        NtfsCheckpointCurrentTransaction(v8);
        *(_QWORD *)v30 = v23 - 1;
      }
      result = -1;
      if ( a5 == 0x7FFFFFFFFFFFFFFFLL )
      {
        result = (char)a2;
        if ( a2 )
          result = NtfsSetBothCacheSizes(v8, a2, a3 + 1, (__int64)a3);
      }
    }
    while ( v23 != v12 );
    v10 = v35;
    if ( v12 == v35 )
      return result;
    QuadPart = v31;
  }
}
