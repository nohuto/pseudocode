/*
 * XREFs of FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B3CB0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C008C4C4 (FlpNdisRequest.c)
 *     FlpFindInterface @ 0x1C008D3C8 (FlpFindInterface.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     FlpDestroyInterface @ 0x1C01B00E4 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlSetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  __int64 *v1; // rdx
  const void *v2; // rdi
  volatile signed __int32 *Interface; // rax
  __int64 v4; // rbx
  size_t v6; // rbp
  char *v7; // r14
  unsigned int v8; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(__int64 **)(a1 + 16);
  v2 = *(const void **)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v2 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL, *v1, 0);
  v4 = (__int64)Interface;
  if ( !Interface )
    return 3221226021LL;
  v6 = *((unsigned __int8 *)Interface + 986);
  v7 = (char *)Interface + v6;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Interface + 5, &LockHandle);
  while ( *(_DWORD *)(v4 + 48) )
    ;
  if ( !memcmp(v7 + 1300, v2, v6) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v4);
    return 0LL;
  }
  else
  {
    memmove(v7 + 1300, v2, v6);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = FlpNdisRequest(v4, 0, 1, 251724034, (__int64)v2, v6, 0LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v4);
    return v8;
  }
}
