/*
 * XREFs of FlSetAllInterfaceRemoteAddressParameters @ 0x1C01B1050
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C00AADE8 (FlpNdisRequest.c)
 *     FlpFindInterface @ 0x1C00AB6F4 (FlpFindInterface.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     FlpDestroyInterface @ 0x1C01AEB44 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlSetAllInterfaceRemoteAddressParameters(__int64 a1)
{
  const void *v1; // rdi
  _QWORD *Interface; // rax
  __int64 v3; // rbx
  size_t v5; // rbp
  char *v6; // r14
  unsigned int v7; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) )
    return 3221225485LL;
  v1 = *(const void **)(a1 + 32);
  if ( !v1 )
    return 3221225485LL;
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL, **(_QWORD **)(a1 + 16), 0);
  v3 = (__int64)Interface;
  if ( !Interface )
    return 3221226021LL;
  v5 = *((unsigned __int8 *)Interface + 986);
  v6 = (char *)Interface + v5;
  KeAcquireInStackQueuedSpinLock(Interface + 5, &LockHandle);
  while ( *(_DWORD *)(v3 + 48) )
    ;
  if ( !memcmp(v6 + 1272, v1, v5) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v3);
    return 0LL;
  }
  else
  {
    memmove(v6 + 1272, v1, v5);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = FlpNdisRequest(v3, 0, 1, 251724034, (__int64)v1, v5, 0LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 56), 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v3);
    return v7;
  }
}
