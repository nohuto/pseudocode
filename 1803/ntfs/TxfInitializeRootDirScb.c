/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C014CA28
 * Callers:
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0200110 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     TxfReadTxfEpoch @ 0x1C014DB60 (TxfReadTxfEpoch.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v6; // r12
  __int64 *v7; // r15
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  int v13; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A0h]
  __int64 v15[11]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v16; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v16 = a3;
  v3 = a3;
  v14 = 0LL;
  v6 = 0;
  memset(v15, 0, sizeof(v15));
  if ( !v3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, &v16, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3342611LL);
      ExRaiseStatus(Status);
    }
    v3 = v16;
  }
  NtfsAcquireExclusiveFcb(a1, v3, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v14 = a2 + 96;
    NtfsInitializeDirectory(a1, v3, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(*v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 5944LL), 0);
    memset(v15, 0, sizeof(v15));
    if ( NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v15) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v15[0], v9);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v8, v15);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
    v14 = 0LL;
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v3, &v13) )
  {
    v11 = v13;
    if ( !v13 )
      v11 = 1;
    *(_DWORD *)(a2 + 584) = v11;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  if ( !*(_WORD *)(*v7 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 168), v10, 0, 0LL, 0LL, (_OWORD *)(*v7 + 624));
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, v3, 0);
  NtfsCleanupAttributeContext(v12, v15);
  if ( v6 )
  {
    if ( v3 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v3 + 88) + 640LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v3 + 88) + 640LL, 0LL);
    }
  }
}
