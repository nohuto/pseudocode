/*
 * XREFs of ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1803B1A5C
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1803ABDC0 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::RuntimeClassInitialize(
        CSharableItemSelectorFlyout *this,
        HWND__ *hwndOwner,
        ISplashScreen *pSharingPlatform,
        IShellTaskScheduler *pScheduler,
        ISharableItemSelectorFlyoutCallback *pCallback)
{
  unsigned int v7; // ebx
  IShellTaskScheduler *ptr; // rcx
  ISharableItemSelectorFlyoutCallback *v9; // rcx
  ISharableItemSelectorFlyoutCallback *v10; // rsi
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v12; // [rsp+30h] [rbp+8h] BYREF

  this->_hwndOwner = hwndOwner;
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spSharingPlatform,
    pSharingPlatform);
  v7 = 0;
  if ( this->_spScheduler.ptr_ != pScheduler )
  {
    v12.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pScheduler;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
    ptr = this->_spScheduler.ptr_;
    this->_spScheduler.ptr_ = pScheduler;
    if ( ptr )
      ptr->Release(ptr);
  }
  v9 = this->_spCallback.ptr_;
  v10 = pCallback;
  if ( v9 != pCallback )
  {
    if ( pCallback )
    {
      pCallback->AddRef(pCallback);
      v9 = this->_spCallback.ptr_;
    }
    this->_spCallback.ptr_ = v10;
    if ( v9 )
      v9->Release(v9);
  }
  if ( !this->_hwndOwner || !this->_spSharingPlatform.ptr_ || !this->_spScheduler.ptr_ || !this->_spCallback.ptr_ )
    return (unsigned int)-2147024809;
  return v7;
}
