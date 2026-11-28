/*
 * XREFs of ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180058F60
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180032C80 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005CB10 (-SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054340 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D0B0 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CLayoutManager::SubscribeToServices(
        CLayoutManager *this,
        CNonLockingImmersiveMonitor *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkDirectSite; // rbx
  IUnknown *ptr; // rcx
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax

  p_spunkDirectSite = &this->_spunkDirectSite;
  *(&this->_dwGITCookie + 1) = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  ptr = this->_spunkDirectSite.ptr_;
  if ( ptr )
  {
    p_spunkDirectSite->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  QueryService = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))pServiceProvider->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    return CNonLockingImmersiveMonitor::QueryService(
             pServiceProvider,
             (_GUID *)&SID_ImmersiveLauncher,
             &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
             (void **)&p_spunkDirectSite->ptr_);
  if ( (char *)QueryService == (char *)CImmersiveProxyMonitor::QueryService )
    return CImmersiveProxyMonitor::QueryService(
             (CImmersiveProxyMonitor *)pServiceProvider,
             (const _GUID *)&SID_ImmersiveLauncher,
             &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
             (void **)&p_spunkDirectSite->ptr_);
  return QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&p_spunkDirectSite->ptr_);
}
