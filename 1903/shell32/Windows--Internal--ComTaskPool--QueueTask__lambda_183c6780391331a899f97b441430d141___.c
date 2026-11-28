/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x1803A5EAC
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AED48 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::CTaskWrapper__lambda_183c6780391331a899f97b441430d141_____lambda_183c6780391331a899f97b441430d141___ @ 0x1803A453C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(
        __int64 a1,
        _DWORD *a2)
{
  LPVOID v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::CTaskWrapper__lambda_183c6780391331a899f97b441430d141_____lambda_183c6780391331a899f97b441430d141___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
