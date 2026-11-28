/*
 * XREFs of IppDeleteNeighbor @ 0x1C0096C24
 * Callers:
 *     IppFreePacket @ 0x1C0031610 (IppFreePacket.c)
 *     IppNeighborSetTimeout @ 0x1C00570C8 (IppNeighborSetTimeout.c)
 *     IppResetNeighborUnderLock @ 0x1C00962C4 (IppResetNeighborUnderLock.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C01848B8 (IppDeleteNeighborsUnderNSLock.c)
 *     IppFlushNeighborSet @ 0x1C0184A6C (IppFlushNeighborSet.c)
 * Callees:
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C00669AC (IppTraceNeighborChangeNotificationEvent.c)
 *     IppDereferenceNsiClientContext @ 0x1C007D96C (IppDereferenceNsiClientContext.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0159604 (IppInspectNeighborDiscoveryComplete.c)
 *     IppCleanupSubInterface @ 0x1C0178444 (IppCleanupSubInterface.c)
 */

__int64 __fastcall IppDeleteNeighbor(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  bool v5; // zf
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rdi
  signed __int32 v11; // eax
  __int64 v12; // rsi
  signed __int32 v13; // eax
  int v14; // eax
  signed __int32 v15; // eax
  __int64 result; // rax
  volatile signed __int32 *v17; // rdi
  _QWORD *PoolWithTag; // rax
  __int64 v19; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = (*(_BYTE *)(a1 + 69) & 0x10) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v5 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL, a3, a4);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  if ( !a2 )
  {
    v19 = *(_QWORD *)(v4 + 336);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v19, &LockHandle);
    while ( *(_DWORD *)(v19 + 8) )
      ;
  }
  v8 = *(_QWORD *)(v4 + 336);
  --*(_DWORD *)(v4 + 304);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v9 = **(_QWORD **)(a1 + 8);
  v10 = *(_QWORD *)(v9 + 40);
  if ( (*(_BYTE *)(v9 + 64) & 0x40) != 0 && (*(_BYTE *)(a1 + 69) & 8) != 0 )
  {
    while ( 1 )
    {
      v11 = *(_DWORD *)(v10 + 17432);
      if ( (v11 & 1) != 0 )
        break;
      if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 17432), v11 + 2, v11) )
      {
        v12 = *(_QWORD *)(v10 + 17424) + 144LL;
        do
        {
          if ( (*(_DWORD *)v12 & 1) != 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 17432), 0xFFFFFFFE) == 3 )
              NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v10 + 17424) + 16LL));
            goto LABEL_14;
          }
          v13 = *(_DWORD *)v12;
        }
        while ( v13 != _InterlockedCompareExchange((volatile signed __int32 *)v12, v13 + 2, v13) );
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          *PoolWithTag = 0LL;
          PoolWithTag[4] = 0LL;
          PoolWithTag[5] = 0LL;
          PoolWithTag[6] = 0LL;
          PoolWithTag[1] = IppNotifyNeighborChangeAtPassive;
          PoolWithTag[2] = a1;
          *((_DWORD *)PoolWithTag + 6) = 2;
          *((_DWORD *)PoolWithTag + 7) = 1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
          NetioInsertWorkQueue(v9 + 80, PoolWithTag);
          IppTraceNeighborChangeNotificationEvent(a1, 1);
        }
        else
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12, 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
          IppDereferenceNsiClientContext(v10);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
        }
        break;
      }
    }
  }
LABEL_14:
  *(_BYTE *)(a1 + 69) &= ~8u;
  v14 = *(_DWORD *)(a1 + 4);
  if ( v14 == 2 )
    v14 = 2;
  if ( v14 <= 0 )
    goto LABEL_34;
  v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  v5 = v15 == 1;
  result = (unsigned int)(v15 - 1);
  if ( v5 )
  {
    v17 = *(volatile signed __int32 **)(a1 + 16);
    result = FsbFree(a1);
    if ( v17 )
    {
      if ( *((int *)v17 + 1) > 0 )
      {
        result = (unsigned int)_InterlockedDecrement(v17 + 1);
        if ( !(_DWORD)result )
          return IppCleanupSubInterface((PVOID)v17);
        return result;
      }
LABEL_34:
      KeBugCheck(0x1Cu);
    }
  }
  return result;
}
