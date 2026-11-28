/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x1801130C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18006A1D4 (-_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x18006A20C (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 */

__int64 __fastcall CShellExperienceDispatcher::Invoke(CShellExperienceDispatcher *this)
{
  _RTL_SRWLOCK *p_rgPublish; // rbx
  IUnknown *v3; // r8
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > > result; // [rsp+30h] [rbp+8h] BYREF

  p_rgPublish = (_RTL_SRWLOCK *)&this->_rgPublish;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgPublish);
  CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer((CShellExperienceDispatcher *)((char *)this - 192));
  v3 = *(IUnknown **)&this->_dwGITCookie;
  if ( v3 != this->_spunkDirectSite.ptr_ )
    std::vector<PendingQueuedEvent>::erase(
      (std::vector<PendingQueuedEvent> *)&this->_dwGITCookie,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > >)v3,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<PendingQueuedEvent> > >)this->_spunkDirectSite.ptr_);
  if ( p_rgPublish )
    ReleaseSRWLockExclusive(p_rgPublish);
  return 0LL;
}
