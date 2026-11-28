/*
 * XREFs of ?InitializeUI@DevicesUI@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804576F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803A4C80 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180457010 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall DevicesUI::InitializeUI(
        DevicesUI *this,
        HWND__ *hwndSource,
        HRESULT hrPlatform,
        IDuiBehavior *pPopupWindow,
        ISplashScreen *pSharingManager,
        IUnknown *punkFlow)
{
  Microsoft::WRL::ComPtr<IDevicesCharmUISession> *p_spDevicesCharmUISession; // r14
  IUnknown *v9; // r12
  IDevicesCharmUISession *ptr; // rdi
  int v11; // edi
  IDevicesCharmUISession *v12; // rbx
  Microsoft::WRL::ComPtr<IDevicesFlowProvider> *p_spFlowProvider; // rbx
  IDevicesFlowProvider *v14; // rdi
  __int64 v15; // rcx
  IDevicesCharmUISession *v16; // rbx

  p_spDevicesCharmUISession = &this->_spDevicesCharmUISession;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDevicesCharmUISession);
  v9 = punkFlow;
  punkFlow->QueryInterface(
    punkFlow,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    (void **)&p_spDevicesCharmUISession->ptr_);
  ptr = p_spDevicesCharmUISession->ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spUnkUIObject);
  v11 = ptr->GetUIObject(ptr, &this->_spUnkUIObject.ptr_);
  if ( v11 >= 0 )
  {
    punkFlow = 0LL;
    v12 = p_spDevicesCharmUISession->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&punkFlow);
    v11 = v12->GetDevicesFlow(v12, (IDevicesFlow **)&punkFlow);
    if ( v11 >= 0 )
    {
      v11 = p_spDevicesCharmUISession->ptr_->GetUIType(p_spDevicesCharmUISession->ptr_, &this->_dfFlags);
      if ( v11 >= 0 )
      {
        p_spFlowProvider = &this->_spFlowProvider;
        v11 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(
                (Microsoft::WRL::ComPtr<IDevicesFlow> *)&punkFlow,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlowProvider> >)&this->_spFlowProvider);
        if ( v11 >= 0 )
        {
          p_spFlowProvider->ptr_->IsFlowAppInvoked(p_spFlowProvider->ptr_, &this->_fAppInvoked);
          if ( this->_dfFlags == DFF_PROJECT )
          {
            v14 = p_spFlowProvider->ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spProjectCharmSession);
            v11 = v14->GetCharmFlowSession(
                    v14,
                    DFF_PROJECT,
                    &GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                    (void **)&this->_spProjectCharmSession.ptr_);
          }
          if ( v11 >= 0 )
          {
            v11 = FlowUIBase::InitializeUI(this, hwndSource, hrPlatform, pPopupWindow, pSharingManager, v9);
            if ( v11 >= 0 )
            {
              if ( (unsigned int)WinSqmIsOptedIn(v15) )
              {
                v16 = p_spDevicesCharmUISession->ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spSqmWriter);
                if ( v16->GetDevicesCharmSqmWriter(v16, &this->_spSqmWriter.ptr_) >= 0 && this->_fAppInvoked )
                  this->_spSqmWriter.ptr_->SetSourceApp(this->_spSqmWriter.ptr_, this->_spszSourceAppID._psz, this->_st);
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&punkFlow);
  }
  return (unsigned int)v11;
}
