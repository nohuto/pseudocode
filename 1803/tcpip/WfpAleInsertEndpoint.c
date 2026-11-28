/*
 * XREFs of WfpAleInsertEndpoint @ 0x1C00060F4
 * Callers:
 *     WfpAleAuthorizeListen @ 0x1C0005094 (WfpAleAuthorizeListen.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0005580 (WfpAlepAuthorizeAccept.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     AleInspectTcpDatagram @ 0x1C008B17C (AleInspectTcpDatagram.c)
 *     WfpAleAuthorizePort @ 0x1C012AD2C (WfpAleAuthorizePort.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C012FA70 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rbx
  char *v3; // rdi
  int v4; // edx
  _DWORD *v5; // rcx
  ULONG_PTR v7; // r8
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // edi
  char v13; // r9
  unsigned __int32 v14; // edx
  __int64 v15; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v17; // [rsp+50h] [rbp+8h]

  v2 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v3 = (char *)endpointHandleTable + v2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v2 + 64), &LockHandle);
  v4 = 0;
  if ( *((int *)v3 + 18) >= 0 )
  {
    v5 = v3 + 128;
    do
    {
      while ( *v5 )
        ;
      ++v4;
      v5 += 16;
    }
    while ( v4 <= *((_DWORD *)v3 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v2 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v2 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v7 = *(_QWORD *)(a1 + 536);
    v8 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v2 + 384);
    if ( !v7 )
    {
      v7 = -1LL;
      *(_QWORD *)(a1 + 536) = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), v7, 0LL) )
    {
      v15 = WfpReportSysErrorAsNtStatus(v9, "RtlCreateHashTable", 3221225495LL);
      if ( v15 )
        WfpReportError(v15, "WfpHashtableInsert");
    }
    v10 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v2 + 384);
    TableSize = v10->TableSize;
    NumEntries = v10->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v10) && NumEntries > 3 * v10->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v10) && NumEntries < v10->TableSize )
        ;
    }
    v17 = (volatile signed __int32 *)(a1 + 104);
    v13 = *(_BYTE *)(a1 + 109);
    do
      v14 = *v17;
    while ( (*v17 & 2) == 0
         && ((v14 & 1) != 0 || !v13 && v14 >= 4)
         && v14 != _InterlockedCompareExchange(v17, v14 + 4, v14) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
