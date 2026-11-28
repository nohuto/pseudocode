/*
 * XREFs of ?_CreateWindow@CDevicesFlow@@EEAAJPEAPEAUIPopupWindow@@@Z @ 0x1803C0070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z @ 0x1803D4D90 (-_CreateWindow@CFlowBase@@MEAAJPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateWindow(CDevicesFlow *this, IPopupWindow **ppPopup)
{
  int Window; // ebx
  Microsoft::WRL::ComPtr<IDeviceElementSource> *p_spPrintSource; // rbx
  IPopupWindow *ptr; // rdi
  Microsoft::WRL::ComPtr<IPopupWindow> spPopup; // [rsp+30h] [rbp+8h] BYREF

  spPopup.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopup);
  Window = CFlowBase::_CreateWindow((CFlowBase *)this, &spPopup.ptr_);
  if ( Window >= 0 )
  {
    p_spPrintSource = &this->_spPrintSource;
    if ( !this->_spPrintSource.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPrintSource);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spPopup);
      ptr = spPopup.ptr_;
      p_spPrintSource->ptr_ = (IDeviceElementSource *)spPopup.ptr_;
      Window = 0;
LABEL_5:
      spPopup.ptr_ = 0LL;
      *ppPopup = ptr;
      goto LABEL_6;
    }
    ptr = spPopup.ptr_;
    Window = ((__int64 (__fastcall *)(IPopupWindow *))spPopup.ptr_->SetPreviousPopup)(spPopup.ptr_);
    if ( Window >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopup);
  return (unsigned int)Window;
}
