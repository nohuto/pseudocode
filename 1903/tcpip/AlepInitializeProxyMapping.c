/*
 * XREFs of AlepInitializeProxyMapping @ 0x1C015F2EC
 * Callers:
 *     AlepCreateRedirectRecord @ 0x1C015EB70 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpHashtableCreate @ 0x1C00AA5BC (WfpHashtableCreate.c)
 */

__int64 __fastcall AlepInitializeProxyMapping(__int64 a1)
{
  unsigned int v1; // edi
  void **v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v3 = (void **)(a1 + 696);
  if ( !*v3 )
  {
    v4 = WfpPoolAllocNonPaged(0x28uLL, 0x6C637241u, v3);
    v1 = v4;
    if ( !v4 )
    {
      v5 = WfpHashtableCreate();
      v1 = v5;
      if ( v5 )
      {
        WfpPoolFree(v3);
        *v3 = 0LL;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v1;
}
