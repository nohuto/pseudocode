/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C0166988
 * Callers:
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02339BC (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C000CC70 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C010CA40 (TxfReadTxfEpoch.c)
 *     NtfsTryOpenFcb @ 0x1C0120270 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v6; // r12
  __int64 *v7; // r15
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A0h]
  __int64 v13[11]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v14; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v14 = a3;
  v3 = a3;
  memset(v13, 0, sizeof(v13));
  v12 = 0LL;
  v6 = 0;
  if ( !v3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, &v14, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3342610LL);
      ExRaiseStatus(Status);
    }
    v3 = v14;
  }
  NtfsAcquireExclusiveFcb(a1, v3, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v12 = a2 + 96;
    NtfsInitializeDirectory(a1, a2 + 96);
    NtfsIncrementCloseCounts(*v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6224LL), 0);
    memset(v13, 0, sizeof(v13));
    if ( NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v13) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v13[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v8, v13);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
    v12 = 0LL;
  }
  if ( TxfReadTxfEpoch(a1, v3, &v11) )
  {
    v9 = v11;
    if ( !v11 )
      v9 = 1;
    *(_DWORD *)(a2 + 584) = v9;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  if ( !*(_WORD *)(*v7 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 168), *v7, 0, 0LL, 0LL, (_OWORD *)(*v7 + 624));
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, v3, 0);
  NtfsCleanupAttributeContext(v10, v13);
  if ( v6 )
  {
    if ( v3 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v3 + 96) + 648LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v3 + 96) + 648LL, 0LL);
    }
  }
}
