/*
 * XREFs of ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1803DD994
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1803D841C (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::RuntimeClassInitialize(
        CSharableItemSelectorFlyout *this,
        HWND__ *hwndOwner,
        IAppLayoutItem *pSharingPlatform,
        IShellTaskScheduler *pScheduler,
        ISharableItemSelectorFlyoutCallback *pCallback)
{
  unsigned int v7; // ebx
  IShellTaskScheduler *ptr; // rcx
  ISharableItemSelectorFlyoutCallback *v9; // rsi
  ISharableItemSelectorFlyoutCallback *v10; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v12; // [rsp+30h] [rbp+8h] BYREF

  this->_hwndOwner = hwndOwner;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spSharingPlatform,
    pSharingPlatform);
  v7 = 0;
  if ( this->_spScheduler.ptr_ != pScheduler )
  {
    v12.ptr_ = (IAppLayoutItem *)pScheduler;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
    ptr = this->_spScheduler.ptr_;
    this->_spScheduler.ptr_ = pScheduler;
    if ( ptr )
      ptr->Release(ptr);
  }
  v9 = pCallback;
  if ( this->_spCallback.ptr_ != pCallback )
  {
    if ( pCallback )
      pCallback->AddRef(pCallback);
    v10 = this->_spCallback.ptr_;
    this->_spCallback.ptr_ = v9;
    if ( v10 )
      v10->Release(v10);
  }
  if ( !this->_hwndOwner || !this->_spSharingPlatform.ptr_ || !this->_spScheduler.ptr_ || !this->_spCallback.ptr_ )
    return (unsigned int)-2147024809;
  return v7;
}
