/*
 * XREFs of InetAttachQoSProvider @ 0x1C00D2F80
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall InetAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2)
{
  NTSTATUS v4; // esi
  PVOID PoolWithTag; // rax
  PVOID v6; // rbx
  const void *v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x536F5154u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x30uLL);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
    while ( *(_DWORD *)(a2 + 464) )
      ;
    if ( *(_QWORD *)(a2 + 440) )
      v4 = -1073741127;
    else
      *(_QWORD *)(a2 + 440) = v6;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v4 >= 0 )
    {
      v7 = *(const void **)(a2 + 432);
      *((_QWORD *)v6 + 4) = NmrBindingHandle;
      *((_QWORD *)v6 + 5) = a2;
      v4 = NmrClientAttachProvider(NmrBindingHandle, v6, v7, (PVOID *)v6, (const void **)v6 + 1);
      if ( v4 >= 0 )
      {
        *(_DWORD *)(a2 + 448) = 2;
        return (unsigned int)v4;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 456), &LockHandle);
      while ( *(_DWORD *)(a2 + 464) )
        ;
      *(_QWORD *)(a2 + 440) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    ExFreePoolWithTag(v6, 0);
    return (unsigned int)v4;
  }
  return 3221225626LL;
}
