/*
 * XREFs of TxfIoCreateFile @ 0x1C01421E8
 * Callers:
 *     TxfClearDir @ 0x1C00541F8 (TxfClearDir.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0142180 (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0230720 (TxfOpenByNameInParentWithHandle.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C0029494 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053E58 (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C014E76C (TxfAddTxfDataAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C0158940 (TxfReadTxfEpoch.c)
 */

NTSTATUS __fastcall TxfIoCreateFile(
        __int64 a1,
        _UNICODE_STRING *a2,
        void *a3,
        ULONG a4,
        int a5,
        __int64 a6,
        PHANDLE FileHandle,
        PVOID *Object)
{
  PVOID *v10; // rsi
  HANDLE *v11; // r15
  int v12; // r14d
  NTSTATUS result; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rsi
  char v17; // r14
  __int64 v18; // rdx
  NTSTATUS v19; // [rsp+84h] [rbp-74h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-68h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v22; // [rsp+108h] [rbp+10h] BYREF

  v22 = 0LL;
  v10 = Object;
  if ( Object )
  {
    *Object = 0LL;
  }
  else
  {
    v10 = (PVOID *)&v22;
    Object = (PVOID *)&v22;
  }
  v11 = FileHandle;
  *FileHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IoStatusBlock.Status = 0;
  a5 = *(_DWORD *)(a1 + 4) & 0x200;
  v12 = a5;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  result = IoCreateFileSpecifyDeviceObjectHint(
             v11,
             0x10000u,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0,
             7u,
             1u,
             a4,
             0LL,
             0,
             CreateFileTypeNone,
             0LL,
             0x900u,
             *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 240LL) + 8LL));
  if ( !v12 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( result >= 0 )
  {
    v19 = ObReferenceObjectByHandle(*v11, 0, (POBJECT_TYPE)IoFileObjectType, 0, v10, 0LL);
    ObfDereferenceObject(*v10);
    v15 = *((_QWORD *)*v10 + 4);
    if ( (*(_BYTE *)(v15 + 4) & 0x70) != 0x70 )
      _InterlockedOr((volatile signed __int32 *)(v15 + 4), 0x70u);
    v16 = *(_QWORD *)(*((_QWORD *)*v10 + 3) + 168LL);
    v17 = NtfsAcquireSharedVcbMounted(a1, *(_QWORD *)(a1 + 64), v14);
    NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
    if ( (unsigned __int8)TxfReadTxfEpoch(a1, v16, &a5) && a5 != *(_DWORD *)(*(_QWORD *)(v16 + 312) + 584LL) )
    {
      TxfClearTxfDataAttribute(a1, v16);
      v18 = *(_QWORD *)(v16 + 312);
      if ( v18 != *(_QWORD *)(*(_QWORD *)(v18 + 16) + 6224LL) )
        TxfAddTxfDataAttribute(a1, v18, v16, 0, *(_DWORD *)(v18 + 88) == *(_DWORD *)(v16 + 8), 0, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsCleanupIrpContext(a1, 0);
    if ( v17 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
    NtfsPurgeFileRecordCache(a1);
    return v19;
  }
  return result;
}
