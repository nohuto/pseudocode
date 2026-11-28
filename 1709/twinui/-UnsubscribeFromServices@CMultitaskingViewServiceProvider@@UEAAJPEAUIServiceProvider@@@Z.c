/*
 * XREFs of ?UnsubscribeFromServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802E60E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180052398 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x1802E618C (-_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::UnsubscribeFromServices(
        CMultitaskingViewServiceProvider *this,
        IServiceProvider *__formal)
{
  void *LockSemaphore; // rcx
  ITabletModeViewManagerProxy *ptr; // rcx
  unsigned __int64 SpinCount; // rcx
  unsigned __int64 v6; // rcx

  CMultitaskingViewServiceProvider::_ShutdownChildServices((CMultitaskingViewServiceProvider *)((char *)this - 24));
  LockSemaphore = this->_cs.LockSemaphore;
  if ( LockSemaphore )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)LockSemaphore + 56LL))(LockSemaphore);
    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewManager> *)&this->_cs.LockSemaphore);
  }
  ptr = this->_spTabletModeViewManagerProxy.ptr_;
  if ( ptr )
    SetEvent(ptr);
  SpinCount = this->_cs.SpinCount;
  if ( SpinCount )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)SpinCount + 24LL))(SpinCount);
    v6 = this->_cs.SpinCount;
    if ( v6 )
    {
      this->_cs.SpinCount = 0LL;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMTVVisibilityService);
  return 0LL;
}
