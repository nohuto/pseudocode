/*
 * XREFs of QimInspectSetQoS @ 0x1C01395DC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     UdpSetSockOptEndpoint @ 0x1C0044364 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     EQoSCreateQoSFlow @ 0x1C014076C (EQoSCreateQoSFlow.c)
 *     EQoSDeleteQoSFlow @ 0x1C014093C (EQoSDeleteQoSFlow.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0140998 (EQoSDereferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectSetQoS(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r9d
  int v5; // ecx
  __int64 result; // rax
  __int64 *v7; // rdx
  _QWORD *PoolWithTag; // rax
  __int64 v9; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1 + 640;
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 656);
  if ( (v5 & 1) != 0 )
  {
    if ( (v5 & 0x200) != 0 )
    {
      v4 = 1;
    }
    else if ( (v5 & 0x400) != 0 )
    {
      v4 = 2;
    }
  }
  else if ( (v5 & 2) != 0 )
  {
    if ( (v5 & 0x200) != 0 )
    {
      v4 = 3;
    }
    else if ( (v5 & 0x400) != 0 )
    {
      v4 = 4;
    }
  }
  v11 = 0LL;
  result = EQoSCreateQoSFlow((unsigned int)&v11, a2, a3, v4, a2, a3);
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
