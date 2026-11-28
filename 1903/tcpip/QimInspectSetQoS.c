/*
 * XREFs of QimInspectSetQoS @ 0x1C016D8A8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C000ADCC (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00C0D48 (TcpSetSockOptListener.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x1C00AE934 (EQoSDereferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x1C01745D0 (EQoSCreateQoSFlow.c)
 *     EQoSDeleteQoSFlow @ 0x1C0174740 (EQoSDeleteQoSFlow.c)
 */

__int64 __fastcall QimInspectSetQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ecx
  int v5; // r9d
  __int64 result; // rax
  __int64 *v7; // rdx
  _QWORD *PoolWithTag; // rax
  __int64 v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1 + 640;
  v4 = *(_DWORD *)(a1 + 656);
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 0x200) != 0 )
    {
      v5 = 1;
    }
    else if ( (v4 & 0x400) != 0 )
    {
      v5 = 2;
    }
  }
  else if ( (v4 & 2) != 0 )
  {
    if ( (v4 & 0x200) != 0 )
    {
      v5 = 3;
    }
    else if ( (v4 & 0x400) != 0 )
    {
      v5 = 4;
    }
  }
  v11 = 0LL;
  result = EQoSCreateQoSFlow((unsigned int)&v11, a2, a3, v5, a2, a3);
  if ( (int)result >= 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
    while ( *(_DWORD *)(v3 + 8) )
      ;
    v7 = *(__int64 **)(v3 + 24);
    if ( !v7 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
      *(_QWORD *)(v3 + 24) = PoolWithTag;
      if ( !PoolWithTag )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDeleteQoSFlow(v11);
        return 3221225495LL;
      }
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      v7 = *(__int64 **)(v3 + 24);
    }
    v9 = *v7;
    *v7 = v11;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 )
      EQoSDereferenceQoSFlow(v9);
    return 0LL;
  }
  return result;
}
