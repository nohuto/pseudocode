/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C0182894
 * Callers:
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025FB40 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001BDA4 (NtfsSetCcFileSizes.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsTryOpenFcb @ 0x1C00D5908 (NtfsTryOpenFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C0183B00 (TxfReadTxfEpoch.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, _QWORD *a3)
{
  char v6; // r15
  __int64 *v7; // r14
  __int64 v8; // rcx
  int v9; // eax
  NTSTATUS v10; // edi
  __int64 v11; // rcx
  int v12; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A0h]
  __int64 v14[11]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD *v15; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v15 = a3;
  memset(v14, 0, sizeof(v14));
  v13 = 0LL;
  v6 = 0;
  v12 = 0;
  if ( !a3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, (__int64 *)&v15, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      v10 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741802
        && (unsigned int)(Status + 2147483643) > 1
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Status, 3342610LL);
      }
      ExRaiseStatus(v10);
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v15, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v13 = a2 + 96;
    NtfsInitializeDirectory(a1, v15, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(*v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6296LL), 0);
    if ( NtfsLookupInFileRecord(
           a1,
           (__int64)v15,
           (_DWORD *)v15 + 2,
           0xA0u,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (__int64)v14) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v14[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), *v7, (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v8, v14);
    NtfsDeleteInternalAttributeStream(a1, *v7, 0, 0);
    v13 = 0LL;
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v15, &v12) )
  {
    v9 = v12;
    if ( !v12 )
      v9 = 1;
    *(_DWORD *)(a2 + 584) = v9;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  if ( !*(_WORD *)(*v7 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 168), *v7, 0, 0LL, 0LL, (_OWORD *)(*v7 + 624));
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, (__int64)v15, 0);
  NtfsCleanupAttributeContext(v11, v14);
  if ( v6 )
  {
    if ( v15 )
    {
      ExAcquirePushLockSharedEx(v15[12] + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)v15 + 7);
      ExReleasePushLockEx(v15[12] + 656LL, 0LL);
    }
  }
}
