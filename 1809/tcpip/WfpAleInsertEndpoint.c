/*
 * XREFs of WfpAleInsertEndpoint @ 0x1C001B9A4
 * Callers:
 *     WfpAleQueryEndpointHandle @ 0x1C001B978 (WfpAleQueryEndpointHandle.c)
 *     WfpAleAuthorizeListen @ 0x1C0047D88 (WfpAleAuthorizeListen.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00C0630 (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C1398 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleAuthorizePort @ 0x1C015E148 (WfpAleAuthorizePort.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00A9764 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 */

__int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rdi
  char *v3; // rsi
  int v4; // edx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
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
    WfpHashtableInsert((char *)endpointHandleTable + v2 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v2 + 384));
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
