/*
 * XREFs of AlepInitializeProxyMapping @ 0x1C0132470
 * Callers:
 *     AlepCreateRedirectRecord @ 0x1C0131CE0 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpHashtableCreate @ 0x1C014CD1C (WfpHashtableCreate.c)
 */

__int64 __fastcall AlepInitializeProxyMapping(__int64 a1)
{
  __int64 v1; // rdi
  void **v3; // rbx
  __int64 v4; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  LODWORD(v1) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v3 = (void **)(a1 + 696);
  if ( !*v3 )
  {
    v1 = WfpPoolAllocNonPaged(0x28uLL, 0x6C637241u, v3);
    if ( !v1 )
    {
      v4 = WfpHashtableCreate(*v3);
      LODWORD(v1) = v4;
      if ( v4 )
      {
        WfpPoolFree(v3);
        *v3 = 0LL;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v1;
}
