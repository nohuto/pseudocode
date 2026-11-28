/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180323540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18012FC2C (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310DD8 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803233AC (-InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180331970 (-ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        ISplashScreen *device,
        HWND viewWindow,
        unsigned int __formal,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS taskCompletionCategory,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *dXGIDevice,
        IHostedApplicationFrameWindow **targetFrameWindow)
{
  HRESULT WorkerWindow; // eax
  unsigned int v11; // edi
  UINT v13; // eax
  Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *p_m_crossProcessSharedVisual; // rdi
  HRESULT Instance; // eax
  unsigned int v16; // esi
  ComponentUIHostedActivationManager *v17; // rsi
  int v18; // ebx
  unsigned int v19; // edx
  HRESULT v20; // eax
  unsigned int v21; // edx
  HRESULT inited; // eax
  unsigned int v23; // edx
  IHostedApplicationFrameWindow *ptr; // rcx
  Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> taskCompletion; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v26; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> appFrame; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h]
  tagRECT view; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  v28 = -2LL;
  *targetFrameWindow = 0LL;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow(
                   (CImpWorkerWndProc *)&this->gap10,
                   (HWND__ *)device,
                   (unsigned int)viewWindow,
                   __formal);
  v11 = WorkerWindow;
  if ( WorkerWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x46u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      WorkerWindow);
    return v11;
  }
  v13 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
  ChangeWindowMessageFilterEx(*(HWND *)&this->gap18, v13, 1u, 0LL);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->m_hostVisualTarget,
    device);
  if ( (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->m_coreApplicationAsInspectable.ptr_ != dXGIDevice )
  {
    v26.ptr_ = dXGIDevice;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
    v26.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->m_coreApplicationAsInspectable.ptr_;
    this->m_coreApplicationAsInspectable.ptr_ = (IInspectable *)dXGIDevice;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v26);
  }
  *(_QWORD *)&view.left = 0LL;
  *(_QWORD *)&view.right = 0LL;
  GetWindowRect(viewWindow, &view);
  MapWindowPoints(viewWindow, 0LL, (LPPOINT)&view, 2u);
  *(tagRECT *)&this->gap80 = view;
  p_m_crossProcessSharedVisual = (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)&this->m_crossProcessSharedVisual;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_crossProcessSharedVisual);
  Instance = ComponentUIHostedAppFrame_CreateInstance((IHostedApplicationFrameWindow **)&this->m_crossProcessSharedVisual);
  v16 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x59u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      Instance);
    return v16;
  }
  v17 = (ComponentUIHostedActivationManager *)((char *)this - 32);
  v18 = IUnknown_SetSite(p_m_crossProcessSharedVisual->ptr_, (ComponentUIHostedActivationManager *)((char *)this - 32));
  if ( v18 >= 0 )
  {
    v18 = p_m_crossProcessSharedVisual->ptr_->CreateFrame(p_m_crossProcessSharedVisual->ptr_, &view, viewWindow);
    if ( v18 < 0 )
    {
      v19 = 91;
      goto LABEL_9;
    }
    appFrame.ptr_ = 0LL;
    v20 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            p_m_crossProcessSharedVisual,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> >)&appFrame);
    v18 = v20;
    if ( v20 < 0 )
    {
      v21 = 93;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v20);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
      return (unsigned int)v18;
    }
    v20 = appFrame.ptr_->SetViewWindow(appFrame.ptr_, viewWindow, &view);
    v18 = v20;
    if ( v20 < 0 )
    {
      v21 = 94;
      goto LABEL_16;
    }
    taskCompletion.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&taskCompletion);
    inited = p_m_crossProcessSharedVisual->ptr_->QueryInterface(
               p_m_crossProcessSharedVisual->ptr_,
               &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
               (void **)&taskCompletion.ptr_);
    v18 = inited;
    if ( inited >= 0 )
    {
      inited = taskCompletion.ptr_->SetTaskCompletionCategory(taskCompletion.ptr_, taskCompletionCategory);
      v18 = inited;
      if ( inited >= 0 )
      {
        inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(v17);
        v18 = inited;
        if ( inited >= 0 )
        {
          ptr = p_m_crossProcessSharedVisual->ptr_;
          if ( p_m_crossProcessSharedVisual->ptr_ )
          {
            ptr->AddRef(ptr);
            ptr = p_m_crossProcessSharedVisual->ptr_;
          }
          *targetFrameWindow = ptr;
          v18 = 0;
          goto LABEL_27;
        }
        v23 = 101;
      }
      else
      {
        v23 = 98;
      }
    }
    else
    {
      v23 = 97;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      inited);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&taskCompletion);
    goto LABEL_28;
  }
  v19 = 90;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    v18);
  return (unsigned int)v18;
}
