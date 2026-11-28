/*
 * XREFs of FlSetAllInterfaceParameters @ 0x1C01B3FE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C008ADF4 (FlpNdisRequest.c)
 *     FlpFindInterface @ 0x1C008BCF8 (FlpFindInterface.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     FlpDestroyInterface @ 0x1C01B0624 (FlpDestroyInterface.c)
 *     FltpSetIdentifier @ 0x1C01B5470 (FltpSetIdentifier.c)
 */

__int64 __fastcall FlSetAllInterfaceParameters(__int64 a1)
{
  __int64 *v1; // rdx
  const void *v2; // rsi
  volatile signed __int32 *Interface; // rax
  __int64 v4; // rbx
  unsigned __int8 v5; // r15
  __int64 v7; // rax
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF

  v1 = *(__int64 **)(a1 + 16);
  v2 = *(const void **)(a1 + 32);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v2 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL, *v1, 0);
  v4 = (__int64)Interface;
  if ( !Interface )
    return 3221226021LL;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Interface + 9), 1u) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v4);
    v4 = 0LL;
  }
  if ( !v4 )
    return 3221226021LL;
  v5 = *(_BYTE *)(v4 + 986);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 40), &LockHandle);
  while ( *(_DWORD *)(v4 + 48) )
    ;
  if ( !memcmp((const void *)(v4 + 1300), v2, v5) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), 1u);
  }
  else
  {
    memmove((void *)(v4 + 1300), v2, v5);
    FltpSetIdentifier(v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = *(_QWORD *)(v4 + 200);
    LOBYTE(v9) = v9 | 2;
    v8 = v7;
    v10 = v4 + 976;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 216LL) + 8LL) + 24LL))(&v8);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), 1u);
    FlpNdisRequest(v4, 0, 1, *(_DWORD *)(v4 + 836), v4 + 1300, v5, 0LL);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)v4);
  return 0LL;
}
