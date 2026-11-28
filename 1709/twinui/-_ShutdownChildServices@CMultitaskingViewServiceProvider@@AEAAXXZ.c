/*
 * XREFs of ?_ShutdownChildServices@CMultitaskingViewServiceProvider@@AEAAXXZ @ 0x1802E618C
 * Callers:
 *     ?UnsubscribeFromServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802E60E0 (-UnsubscribeFromServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18002095C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewServiceProvider::_ShutdownChildServices(CMultitaskingViewServiceProvider *this)
{
  IAllUpViewService *ptr; // rcx
  IPPIAllUpViewService *v3; // rcx
  IMultitaskingViewGestureHandler *v4; // rcx
  ITabletModeViewManagerProxy *v5; // rcx

  IUnknown_SetSite(this->_spAllUpViewService.ptr_, 0LL);
  this->_spAllUpViewService.ptr_->SetMonitorManager(this->_spAllUpViewService.ptr_, 0LL);
  ptr = this->_spAllUpViewService.ptr_;
  if ( ptr )
  {
    this->_spAllUpViewService.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->_spPPIAllUpViewService.ptr_->SetMonitorManager(this->_spPPIAllUpViewService.ptr_, 0LL);
  v3 = this->_spPPIAllUpViewService.ptr_;
  if ( v3 )
  {
    this->_spPPIAllUpViewService.ptr_ = 0LL;
    v3->Release(v3);
  }
  this->_spMTVGestureHandler.ptr_->SetMonitorManager(this->_spMTVGestureHandler.ptr_, 0LL);
  this->_spMTVGestureHandler.ptr_->SetApplicationViewCollection(this->_spMTVGestureHandler.ptr_, 0LL);
  this->_spMTVGestureHandler.ptr_->SetTouchpadSettingsManager(this->_spMTVGestureHandler.ptr_, 0LL);
  v4 = this->_spMTVGestureHandler.ptr_;
  if ( v4 )
  {
    this->_spMTVGestureHandler.ptr_ = 0LL;
    v4->Release(v4);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&this->_spMTVVisibilityService);
  this->_spTabletModeViewManagerProxy.ptr_->SetMonitorManager(this->_spTabletModeViewManagerProxy.ptr_, 0LL);
  v5 = this->_spTabletModeViewManagerProxy.ptr_;
  if ( v5 )
  {
    this->_spTabletModeViewManagerProxy.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spIconLoader);
}
