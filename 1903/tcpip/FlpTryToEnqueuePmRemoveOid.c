/*
 * XREFs of FlpTryToEnqueuePmRemoveOid @ 0x1C01B1EF0
 * Callers:
 *     FlpSetLocalPortWakePattern @ 0x1C008B954 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1C00C8BF8 (FlpSetIpAddress.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B18B4 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall FlpTryToEnqueuePmRemoveOid(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *PoolWithTagPriority; // rax
  __int64 v9; // r8
  _QWORD *v10; // rbx
  __int64 v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E6C46u, LowPoolPriority);
  v10 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    PoolWithTagPriority[3] = a3;
    PoolWithTagPriority[2] = a2;
    PoolWithTagPriority[4] = a4;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    v12 = *(_QWORD *)(a1 + 848);
    if ( v12 )
    {
      *v10 = v12;
      *(_QWORD *)(a1 + 848) = v10;
    }
    else
    {
      *(_QWORD *)(a1 + 848) = v10;
      *v10 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"failed when queueing a REMOVE_OID request (FLNG)");
    return 3221225626LL;
  }
}
