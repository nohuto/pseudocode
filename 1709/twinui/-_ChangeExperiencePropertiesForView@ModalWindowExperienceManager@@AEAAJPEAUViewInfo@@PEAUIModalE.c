/*
 * XREFs of ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802DDAB8
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802D6E40 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802E0374 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180099430 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802D2880 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802DEC84 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802DFE98 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     ?_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z @ 0x1802E00E4 (-_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z.c)
 *     ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x1802E1564 (-_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperie.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(
        ModalWindowExperienceManager *this,
        ViewInfo *pViewInfo,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *pDefaultOptions,
        bool useDefaults)
{
  ModalWindowExperienceManager *v8; // rcx
  const wchar_t *StringRawBuffer; // rax
  ModalWindowExperienceManager *v10; // rcx
  HRESULT v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  WindowingBehavior windowingBehavior; // ebx
  ITaskService *v15; // r8
  int v16; // eax
  ModalWindowExperienceManager *ptr_low; // rcx
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v19; // eax
  unsigned int v20; // edx
  IApplicationFrameTitleBar *v21; // rbx
  HRESULT v22; // eax
  unsigned int v23; // edx
  ModalWindowExperienceManager *v24; // rcx
  HRESULT v25; // eax
  unsigned int v26; // edx
  HRESULT v27; // eax
  ITaskService *v28; // r8
  int v29; // eax
  char v30; // cl
  IApplicationFrameWrapper *v31; // rbx
  HRESULT v32; // eax
  Microsoft::WRL::ComPtr<IApplicationFrame> realFrame; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+40h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> optionsAsPropertySet; // [rsp+48h] [rbp-59h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper optionsPropertySetHelper; // [rsp+50h] [rbp-51h] BYREF
  Windows::Foundation::Size customMaximumSize; // [rsp+58h] [rbp-49h] BYREF
  Windows::Internal::String experienceTitle; // [rsp+60h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions> defaultOptions; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions> v41; // [rsp+70h] [rbp-31h] BYREF
  tagRECT windowRect; // [rsp+78h] [rbp-29h] BYREF
  HSTRING__ *name; // [rsp+98h] [rbp-9h]
  Microsoft::WRL::Wrappers::HStringReference v44; // [rsp+A0h] [rbp-1h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  *(_QWORD *)&windowRect.left = -2LL;
  v41.ptr_ = pDefaultOptions;
  if ( pDefaultOptions )
    pDefaultOptions->AddRef(pDefaultOptions);
  defaultOptions.ptr_ = 0LL;
  if ( pDefaultOptions->get_ExperienceTitle(pDefaultOptions, (HSTRING__ **)&defaultOptions) < 0 )
  {
    if ( useDefaults )
    {
      v11 = ModalWindowExperienceManager::_SetWindowTitle(v8, pViewInfo->appFrameWrapper.ptr_, pszStatus);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 1948;
        goto LABEL_9;
      }
    }
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)defaultOptions.ptr_, 0LL);
    v11 = ModalWindowExperienceManager::_SetWindowTitle(v10, pViewInfo->appFrameWrapper.ptr_, StringRawBuffer);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1943;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v11);
      goto LABEL_54;
    }
  }
  EnterCriticalSection(&this->m_csViews.m_cs);
  experienceTitle._hstring = (HSTRING__ *)&this->m_csViews;
  windowingBehavior = pViewInfo->windowingBehavior;
  if ( this != (ModalWindowExperienceManager *)-312LL )
    LeaveCriticalSection(&this->m_csViews.m_cs);
  if ( windowingBehavior == Fullscreen )
    goto LABEL_53;
  optionsPropertySetHelper.m_propSetInsp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
    &v41,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&optionsPropertySetHelper);
  customMaximumSize = (Windows::Foundation::Size)optionsPropertySetHelper.m_propSetInsp.ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((Microsoft::WRL::ComPtr<IInspectable> *)&customMaximumSize);
  name = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&windowRect.right,
    L"ModalExperienceOption.ShouldDisplayFullscreen",
    0x2Eu,
    0x2Du);
  v16 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&customMaximumSize,
          name,
          v15,
          (unsigned __int8 *)&realFrame);
  ptr_low = (ModalWindowExperienceManager *)LOBYTE(realFrame.ptr_);
  if ( v16 < 0 )
    ptr_low = 0LL;
  name = 0LL;
  if ( (_BYTE)ptr_low )
  {
    titleBar.ptr_ = 0LL;
    ptr = pViewInfo->appFrameWrapper.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
    v19 = ptr->GetFrame(ptr, (IApplicationFrame **)&titleBar);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1972;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v20,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v19);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
LABEL_43:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&customMaximumSize);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&optionsPropertySetHelper);
      goto LABEL_54;
    }
    v19 = titleBar.ptr_->GetDrawnByApp(titleBar.ptr_, (int *)127);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 1975;
      goto LABEL_20;
    }
    optionsAsPropertySet.ptr_ = 0LL;
    v21 = titleBar.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&optionsAsPropertySet);
    v22 = ((__int64 (__fastcall *)(IApplicationFrameTitleBar *, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> *))v21->__vftable[1].QueryInterface)(
            v21,
            &optionsAsPropertySet);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 1980;
LABEL_31:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v23,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&optionsAsPropertySet);
      goto LABEL_32;
    }
    v22 = optionsAsPropertySet.ptr_->__vftable[1].QueryInterface(
            optionsAsPropertySet.ptr_,
            (const _GUID *)1,
            (void **)1);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 1981;
      goto LABEL_31;
    }
    v22 = optionsAsPropertySet.ptr_->GetRuntimeClassName(optionsAsPropertySet.ptr_, 0LL);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 1982;
      goto LABEL_31;
    }
    EnterCriticalSection(&this->m_csViews.m_cs);
    experienceTitle._hstring = (HSTRING__ *)&this->m_csViews;
    pViewInfo->windowingBehavior = Fullscreen;
    if ( this != (ModalWindowExperienceManager *)-312LL )
      LeaveCriticalSection(&this->m_csViews.m_cs);
    v22 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
            this,
            pViewInfo->appFrameWrapper.ptr_,
            Telemetry);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 1994;
      goto LABEL_31;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&optionsAsPropertySet);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
    goto LABEL_52;
  }
  if ( ModalWindowExperienceManager::_GetModalWindowPosition(
         ptr_low,
         pDefaultOptions,
         pViewInfo,
         useDefaults,
         (tagRECT *)&windowRect.right) >= 0 )
  {
    v25 = ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
            v24,
            pViewInfo,
            pDefaultOptions,
            (const tagRECT *)&windowRect.right,
            useDefaults);
    v12 = v25;
    if ( v25 < 0 )
    {
      v26 = 2007;
LABEL_42:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v26,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v25);
      goto LABEL_43;
    }
    if ( pDefaultOptions->get_ExperienceMaximumSize(pDefaultOptions, (Windows::Foundation::Size *)&experienceTitle) >= 0 )
    {
      LODWORD(titleBar.ptr_) = (int)*(float *)&experienceTitle._hstring;
      HIDWORD(titleBar.ptr_) = (int)*((float *)&experienceTitle._hstring + 1);
      v27 = pViewInfo->appFrameWrapper.ptr_->SetMaximumSize(pViewInfo->appFrameWrapper.ptr_, (const tagSIZE *)&titleBar);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x7DCu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v27);
    }
    v25 = pViewInfo->appFrameWrapper.ptr_->SetHostedPos(
            pViewInfo->appFrameWrapper.ptr_,
            (const tagRECT *)&windowRect.right);
    v12 = v25;
    if ( v25 < 0 )
    {
      v26 = 2014;
      goto LABEL_42;
    }
    optionsAsPropertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)optionsPropertySetHelper.m_propSetInsp.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((Microsoft::WRL::ComPtr<IInspectable> *)&optionsAsPropertySet);
    v44.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v44,
      L"ModalExperienceOption.ForceFitWindowToWorkArea",
      0x2Fu,
      0x2Eu);
    v29 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&optionsAsPropertySet,
            v44.hstr_,
            v28,
            (unsigned __int8 *)&realFrame);
    v30 = (char)realFrame.ptr_;
    if ( v29 < 0 )
      v30 = 1;
    v44.hstr_ = 0LL;
    if ( v30 )
    {
      titleBar.ptr_ = 0LL;
      v31 = pViewInfo->appFrameWrapper.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
      if ( v31->GetFrame(v31, (IApplicationFrame **)&titleBar) >= 0 )
      {
        v32 = ((__int64 (__fastcall *)(IApplicationFrameTitleBar *))titleBar.ptr_->GetVisibleButtons)(titleBar.ptr_);
        if ( v32 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x7EAu,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v32);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&titleBar);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&optionsAsPropertySet);
  }
LABEL_52:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&customMaximumSize);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&optionsPropertySetHelper);
LABEL_53:
  v12 = 0;
LABEL_54:
  if ( defaultOptions.ptr_ )
    WindowsDeleteString((HSTRING)defaultOptions.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v41);
  return v12;
}
