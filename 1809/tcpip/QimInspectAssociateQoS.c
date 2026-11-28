/*
 * XREFs of QimInspectAssociateQoS @ 0x1C016B748
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C004D6CC (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00CD5B8 (TcpSetSockOptListener.c)
 * Callees:
 *     QimIsEndpointQoSContextEmpty @ 0x1C016B9E0 (QimIsEndpointQoSContextEmpty.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x1C0172BDC (EQoSValidateAndReferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectAssociateQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 *PoolWithTag; // r9
  __int64 v7; // rbx
  __int64 v8; // rsi
  void *v9; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  if ( a3 )
  {
    result = EQoSValidateAndReferenceQoSFlow(a2, a3, &v11);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    v11 = 0LL;
  }
  v5 = a1 + 640;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  PoolWithTag = *(__int64 **)(v5 + 24);
  if ( PoolWithTag )
    v7 = *PoolWithTag;
  else
    v7 = 0LL;
  v8 = v11;
  if ( !v11 )
  {
    if ( !v7 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0LL;
    }
    *PoolWithTag = 0LL;
    if ( (unsigned __int8)QimIsEndpointQoSContextEmpty(v5) )
    {
      *(_QWORD *)(v5 + 24) = 0LL;
      ExFreePoolWithTag(v9, 0x65535145u);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_20:
    EQoSDereferenceQoSFlow(v7);
    return 0LL;
  }
  if ( !PoolWithTag )
  {
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
    if ( !PoolWithTag )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSFlow(v8);
      return 3221225495LL;
    }
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *(_QWORD *)(v5 + 24) = PoolWithTag;
  }
  *PoolWithTag = v8;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
    goto LABEL_20;
  return 0LL;
}
