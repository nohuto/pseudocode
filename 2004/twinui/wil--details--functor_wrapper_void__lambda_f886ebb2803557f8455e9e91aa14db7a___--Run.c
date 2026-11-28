/*
 * XREFs of wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run @ 0x1802B68B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802B10A0 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run(__int64 a1)
{
  __int64 *v1; // rbx
  RTL_SRWLOCK *v2; // rdi

  v1 = *(__int64 **)(a1 + 8);
  v2 = (RTL_SRWLOCK *)(*v1 + 352);
  AcquireSRWLockShared(v2);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(v1[1], (__int64 **)(*v1 + 368));
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return 0LL;
}
