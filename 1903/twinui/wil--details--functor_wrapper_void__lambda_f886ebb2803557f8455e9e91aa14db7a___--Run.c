/*
 * XREFs of wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run @ 0x1802E3EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DEA18 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run(__int64 a1)
{
  const std::vector<std::shared_ptr<NotesManager::ViewInfo>> **v1; // rbx
  _RTL_SRWLOCK *p_Mylast; // rdi
  __int64 v3; // r8
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v4; // r9

  v1 = *(const std::vector<std::shared_ptr<NotesManager::ViewInfo>> ***)(a1 + 8);
  p_Mylast = (_RTL_SRWLOCK *)&(*v1)[14]._Mylast;
  AcquireSRWLockShared(p_Mylast);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(
    (std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)v1[1],
    *v1 + 15,
    v3,
    v4);
  if ( p_Mylast )
    ReleaseSRWLockShared(p_Mylast);
  return 0LL;
}
