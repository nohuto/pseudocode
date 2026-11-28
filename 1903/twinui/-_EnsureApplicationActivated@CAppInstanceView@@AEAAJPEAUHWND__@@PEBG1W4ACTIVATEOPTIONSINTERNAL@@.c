/*
 * XREFs of ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18031D924
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180314D10 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x180316734 (-GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x1803167F4 (-GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z.c)
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x1803185B8 (-HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z.c)
 *     ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18031E4B0 (-_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@.c)
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x18031F018 (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 *     ?ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManager@@@Z @ 0x180321FCC (-ComponentUIHostedActivationManager_CreateInstance@@YAJPEAPEAUIComponentUIHostedActivationManage.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_EnsureApplicationActivated(
        CAppInstanceView *this,
        HWND__ *pParentHostWindow,
        const wchar_t *pContractId,
        const wchar_t *pAppId,
        ACTIVATEOPTIONSINTERNAL rectParentView,
        const tagRECT *pContractEventArgs,
        IInspectable *pfReactivated,
        bool *dXGIDevice1)
{
  bool *v12; // rbx
  PLM_TASKCOMPLETION_CATEGORY_FLAGS *p_taskCompletionCategory; // r14
  HRESULT TaskCompletionCategoryFlag; // eax
  unsigned int v15; // ebx
  Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager> *p_m_activationManager; // rsi
  int Instance; // eax
  unsigned int v19; // edx
  HRESULT GlobalDCompDevice; // eax
  HRESULT GlobalDXGIDevice; // eax
  unsigned int v22; // edx
  IUnknown *ptr; // rbx
  Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> frame; // [rsp+40h] [rbp-10h] BYREF
  __int64 v25; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDCompositionDesktopDevice> dcompDevice; // [rsp+80h] [rbp+30h] BYREF

  v25 = -2LL;
  v12 = dXGIDevice1;
  *dXGIDevice1 = 0;
  if ( !this->_spBridge.ptr_ || this->_fHostedApplicationTerminated )
  {
    p_taskCompletionCategory = &this->_taskCompletionCategory;
    TaskCompletionCategoryFlag = CAppInstanceView::_GetTaskCompletionCategoryFlag(this, &this->_taskCompletionCategory);
    v15 = TaskCompletionCategoryFlag;
    if ( TaskCompletionCategoryFlag < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x687u,
        "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        TaskCompletionCategoryFlag);
      return v15;
    }
    frame.ptr_ = 0LL;
    p_m_activationManager = &this->m_activationManager;
    IUnknown_SetSite(this->m_activationManager.ptr_, this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_activationManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_activationManager);
    Instance = ComponentUIHostedActivationManager_CreateInstance(&this->m_activationManager.ptr_);
    v15 = Instance;
    if ( Instance >= 0 )
    {
      Instance = IUnknown_SetSite(p_m_activationManager->ptr_, this);
      v15 = Instance;
      if ( Instance >= 0 )
      {
        dcompDevice.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dcompDevice);
        GlobalDCompDevice = CAppInstanceView::GetGlobalDCompDevice(this, &dcompDevice.ptr_);
        v15 = GlobalDCompDevice;
        if ( GlobalDCompDevice >= 0 )
        {
          dXGIDevice1 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dXGIDevice1);
          GlobalDXGIDevice = CAppInstanceView::GetGlobalDXGIDevice(this, (IDXGIDevice1 **)&dXGIDevice1);
          v15 = GlobalDXGIDevice;
          if ( GlobalDXGIDevice >= 0 )
          {
            ptr = p_m_activationManager->ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
            GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, IDCompositionDesktopDevice *, HWND__ *, __int64, PLM_TASKCOMPLETION_CATEGORY_FLAGS, bool *, Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *))ptr->__vftable[1].QueryInterface)(
                                 ptr,
                                 dcompDevice.ptr_,
                                 pParentHostWindow,
                                 2LL,
                                 *p_taskCompletionCategory,
                                 dXGIDevice1,
                                 &frame);
            v15 = GlobalDXGIDevice;
            if ( GlobalDXGIDevice >= 0 )
            {
              GlobalDXGIDevice = p_m_activationManager->ptr_->ActivateHostedApplication(
                                   p_m_activationManager->ptr_,
                                   AOI_NONE,
                                   pContractEventArgs,
                                   pAppId,
                                   pContractId,
                                   pfReactivated);
              v15 = GlobalDXGIDevice;
              if ( GlobalDXGIDevice >= 0 )
              {
                GlobalDXGIDevice = IUnknown_SetSite(p_m_activationManager->ptr_, 0LL);
                v15 = GlobalDXGIDevice;
                if ( GlobalDXGIDevice >= 0 )
                {
                  GlobalDXGIDevice = CAppInstanceView::HandlePostActivationTasksCFD(this, frame.ptr_);
                  v15 = GlobalDXGIDevice;
                  if ( GlobalDXGIDevice >= 0 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dXGIDevice1);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dcompDevice);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
                    return 0LL;
                  }
                  v22 = 1689;
                }
                else
                {
                  v22 = 1688;
                }
              }
              else
              {
                v22 = 1687;
              }
            }
            else
            {
              v22 = 1685;
            }
          }
          else
          {
            v22 = 1684;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            GlobalDXGIDevice);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dXGIDevice1);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x692u,
            "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
            GlobalDCompDevice);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dcompDevice);
        goto LABEL_26;
      }
      v19 = 1679;
    }
    else
    {
      v19 = 1678;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v19, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", Instance);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
    return v15;
  }
  CAppInstanceView::_OnHostedApplicationReactivated(this);
  *v12 = 1;
  return 0LL;
}
