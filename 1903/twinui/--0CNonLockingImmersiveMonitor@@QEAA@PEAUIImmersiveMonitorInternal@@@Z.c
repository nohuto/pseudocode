/*
 * XREFs of ??0CNonLockingImmersiveMonitor@@QEAA@PEAUIImmersiveMonitorInternal@@@Z @ 0x180087634
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x18002CB30 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180086A90 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall CNonLockingImmersiveMonitor::CNonLockingImmersiveMonitor(
        CNonLockingImmersiveMonitor *this,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *pMonitor)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *p_spMonitor; // rcx

  this->IServiceProvider::IUnknown::__vftable = (CNonLockingImmersiveMonitor_vtbl *)CNonLockingImmersiveMonitor::`vftable'{for `IServiceProvider'};
  this->IImmersiveMonitor::IUnknown::__vftable = (IImmersiveMonitor_vtbl *)CNonLockingImmersiveMonitor::`vftable'{for `IImmersiveMonitor'};
  p_spMonitor = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->_spMonitor;
  p_spMonitor->ptr_ = pMonitor;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(p_spMonitor);
}
