/*
 * XREFs of ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x180454CCC
 * Callers:
 *     ??$MakeAndInitialize@VCDropFeedback@@V1@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCDropFeedback@@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x1804541A8 (--$MakeAndInitialize@VCDropFeedback@@V1@AEAPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@AEAW4DR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1802FF4DC (-CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDC.c)
 *     ?_RegisterWindowClass@CDropFeedback@@AEAAXXZ @ 0x1804559F8 (-_RegisterWindowClass@CDropFeedback@@AEAAXXZ.c)
 *     ?_SetThreadPriority@CDropFeedback@@AEAAX_N@Z @ 0x180455A7C (-_SetThreadPriority@CDropFeedback@@AEAAX_N@Z.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18045665C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDropFeedback::RuntimeClassInitialize(
        CDropFeedback *this,
        IUnknown *punkSite,
        const LAYOUT_ENVIRONMENT_DETAILS *layoutEnv,
        DROP_FEEDBACK_INIT_FLAGS dfif)
{
  Microsoft::WRL::ComPtr<IDropFeedbackArray> *p_spFeedbackArray; // rbx
  const _GUID *v7; // rcx
  HRESULT Instance; // ebx
  unsigned int v9; // edx
  const _GUID *v10; // rcx
  CDropFeedback *v11; // rcx
  __int32 v12; // r13d
  HWND WindowInBand; // rax
  const char *v14; // r9
  HWND v15; // r12
  LONG_PTR WindowLongPtrW; // rax
  int top; // r9d
  int cy; // r14d
  int v20; // edi
  int left; // r8d
  HRESULT Service; // eax
  unsigned int v23; // edx
  ISwitchThumbnailDeviceManager *ptr; // rbx
  __int64 v25; // r9
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_spThumbnailFactory; // r12
  ISwitchThumbnailFactory *v27; // rbx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spThumbnailDesktop; // rdi
  _BOOL8 v29; // r8
  IDCompThumbnail *v30; // r15
  ISwitchThumbnailFactory *v31; // rdi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spThumbnailDimmingLayer; // r14
  ISwitchThumbnailFactory_vtbl *v33; // rbx
  DWORD SysColor; // eax
  __int64 v35; // rdx
  _BOOL8 v36; // r8
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager> spManager; // [rsp+78h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+7h]
  Geometry::CRect rcClient; // [rsp+88h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  p_spFeedbackArray = &this->_spFeedbackArray;
  this->_dfif = dfif;
  punk = punkSite;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFeedbackArray);
  Instance = CDropFeedbackList_CreateInstance(v7, (void **)&p_spFeedbackArray->ptr_);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCachedFeedbackArray);
    Instance = CDropFeedbackList_CreateInstance(v10, (void **)&this->_spCachedFeedbackArray.ptr_);
    if ( Instance < 0 )
    {
      v9 = 107;
      goto LABEL_3;
    }
    CDropFeedback::_RegisterWindowClass(v11);
    v12 = this->_dfif & 8;
    WindowInBand = (HWND)CreateWindowInBand(
                           136315008LL,
                           L"ImmersiveDropFeedback",
                           pszStatus,
                           0x80000000LL,
                           0,
                           0,
                           0,
                           0,
                           0LL,
                           0LL,
                           &LInf,
                           this,
                           v12 != 0 ? 1 : 5);
    v15 = WindowInBand;
    if ( !WindowInBand )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x7Cu,
               "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
               v14);
    WindowLongPtrW = GetWindowLongPtrW(WindowInBand, -20);
    if ( (WindowLongPtrW & 0x400000) != 0 )
      SetWindowLongPtrW(v15, -20, WindowLongPtrW & 0xFFFFFFFFFFBFFFFFuLL);
    this->_layoutEnv.rcWorkArea = layoutEnv->rcWorkArea;
    *(_OWORD *)&this->_layoutEnv.scaleFactor = *(_OWORD *)&layoutEnv->scaleFactor;
    *(_QWORD *)&this->_layoutEnv.rcMonitor.right = *(_QWORD *)&layoutEnv->rcMonitor.right;
    top = this->_layoutEnv.rcWorkArea.top;
    cy = this->_layoutEnv.rcWorkArea.bottom - top;
    v20 = this->_layoutEnv.rcWorkArea.right - this->_layoutEnv.rcWorkArea.left;
    left = this->_layoutEnv.rcWorkArea.left;
    if ( v12 )
      SetWindowPos(v15, 0LL, left, top, v20, cy, 0x14u);
    else
      SetWindowPos(v15, (HWND)1, left, top, v20, cy, 0x10u);
    CDropFeedback::_SetThreadPriority(this, 1);
    spManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spManager);
    Service = IUnknown_QueryService(
                punk,
                (const GUID *const)&SID_SwitchThumbnailDeviceManager,
                &GUID_00af9226_143e_415f_88ef_d9126949e967,
                (void **)&spManager.ptr_);
    Instance = Service;
    if ( Service >= 0 )
    {
      ptr = spManager.ptr_;
      Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->_spThumbnailFactory);
      Service = ptr->CreateFactoryForWindow(
                  ptr,
                  v15,
                  DCOMPOSITION_BITMAP_INTERPOLATION_MODE_LINEAR,
                  &this->_spThumbnailFactory.ptr_);
      Instance = Service;
      if ( Service >= 0 )
      {
        p_spThumbnailFactory = &this->_spThumbnailFactory;
        LOBYTE(v25) = -1;
        this->_spThumbnailFactory.ptr_->SetBorderData(this->_spThumbnailFactory.ptr_, 4, 0xFFFFFFu, v25);
        rcClient.left = 0;
        rcClient.top = 0;
        v27 = this->_spThumbnailFactory.ptr_;
        rcClient.right = v20;
        rcClient.bottom = cy;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailRoot);
        Service = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, unsigned __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v27->CreateEmptyThumbnail)(
                    v27,
                    0LL,
                    __PAIR64__(cy, v20),
                    &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                    &this->_spThumbnailRoot);
        Instance = Service;
        if ( Service >= 0 )
        {
          this->_spThumbnailRoot.ptr_->SetRect(this->_spThumbnailRoot.ptr_, &rcClient, None, 0LL);
          if ( v12 )
          {
            v30 = 0LL;
          }
          else
          {
            p_spThumbnailDesktop = &this->_spThumbnailDesktop;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailDesktop);
            Service = DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
                        p_spThumbnailFactory->ptr_,
                        0LL,
                        &this->_layoutEnv.rcWorkArea,
                        0LL,
                        &this->_spThumbnailDesktop.ptr_);
            Instance = Service;
            if ( Service < 0 )
            {
              v23 = 170;
              goto LABEL_26;
            }
            p_spThumbnailDesktop->ptr_->SetRect(p_spThumbnailDesktop->ptr_, &rcClient, None, 0LL);
            LOBYTE(v29) = 1;
            p_spThumbnailDesktop->ptr_->SetZOrder(p_spThumbnailDesktop->ptr_, 0LL, v29);
            v30 = p_spThumbnailDesktop->ptr_;
          }
          v31 = p_spThumbnailFactory->ptr_;
          p_spThumbnailDimmingLayer = &this->_spThumbnailDimmingLayer;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnailDimmingLayer);
          v33 = v31->__vftable;
          SysColor = GetSysColor(8);
          Service = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, _QWORD, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v33->CreateSolidColorThumbnail)(
                      v31,
                      0LL,
                      SysColor,
                      0x100000001LL,
                      &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                      &this->_spThumbnailDimmingLayer);
          Instance = Service;
          if ( Service >= 0 )
          {
            ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))p_spThumbnailDimmingLayer->ptr_->SetOpacity)(
              p_spThumbnailDimmingLayer->ptr_,
              v35,
              0LL,
              0LL);
            p_spThumbnailDimmingLayer->ptr_->SetRect(p_spThumbnailDimmingLayer->ptr_, &rcClient, None, 0LL);
            LOBYTE(v36) = 1;
            p_spThumbnailDimmingLayer->ptr_->SetZOrder(p_spThumbnailDimmingLayer->ptr_, v30, v36);
            Instance = this->SetSite(this, punk);
            goto LABEL_28;
          }
          v23 = 178;
        }
        else
        {
          v23 = 161;
        }
      }
      else
      {
        v23 = 155;
      }
    }
    else
    {
      v23 = 154;
    }
LABEL_26:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v23,
      "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
      Service);
LABEL_28:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spManager);
    return (unsigned int)Instance;
  }
  v9 = 106;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedback.cpp",
    Instance);
  return (unsigned int)Instance;
}
