/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C015773C
 * Callers:
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     TxfReadTxfEpoch @ 0x1C0158940 (TxfReadTxfEpoch.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v6; // r12
  __int64 *v7; // r15
  __int64 v8; // rcx
  int v9; // r9d
  int v10; // eax
  __int64 v11; // rcx
  int v12; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A0h]
  __int64 v14[11]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v15; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v15 = a3;
  v3 = a3;
  v13 = 0LL;
  v6 = 0;
  memset(v14, 0, sizeof(v14));
  if ( !v3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, &v15, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3342610LL);
      ExRaiseStatus(Status);
    }
    v3 = v15;
  }
  NtfsAcquireExclusiveFcb(a1, v3, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v13 = a2 + 96;
    NtfsInitializeDirectory(a1, v3, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(*v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL), 0);
    memset(v14, 0, sizeof(v14));
    if ( NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v14) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v14[0], v9);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v8, v14);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
    v13 = 0LL;
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v3, &v12) )
  {
    v10 = v12;
    if ( !v12 )
      v10 = 1;
    *(_DWORD *)(a2 + 584) = v10;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  if ( !*(_WORD *)(*v7 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 168), *v7, 0, 0LL, 0LL, (_OWORD *)(*v7 + 624));
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, v3, 0);
  NtfsCleanupAttributeContext(v11, v14);
  if ( v6 )
  {
    if ( v3 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v3 + 96) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v3 + 96) + 640LL, 0LL);
    }
  }
}
