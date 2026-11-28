/*
 * XREFs of ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D24B8
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802CA0D0 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D51C4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18004CA24 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C53C4 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802D3850 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D4AB4 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     ?_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z @ 0x1802D4F08 (-_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z.c)
 *     ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x1802D67E0 (-_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperie.c)
 */

// Hidden C++ exception states: #wind=23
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
  HRESULT (__fastcall *v15)(Windows::Foundation::IPropertyValue *, unsigned __int8 *); // r8
  int v16; // eax
  ModalWindowExperienceManager *ptr_low; // rcx
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v19; // eax
  unsigned int v20; // edx
  IApplicationFrameTitleBar *v21; // rbx
  HRESULT v22; // eax
  unsigned int v23; // edx
  HRESULT (__fastcall *v24)(Windows::Foundation::IPropertyValue *, unsigned __int8 *); // r8
  int v25; // eax
  ModalWindowExperienceManager *v26; // rcx
  HRESULT v27; // eax
  HRESULT v28; // eax
  HRESULT v29; // eax
  unsigned int v30; // edx
  HRESULT v31; // eax
  HRESULT (__fastcall *v32)(Windows::Foundation::IPropertyValue *, unsigned __int8 *); // r8
  int v33; // eax
  char v34; // cl
  IApplicationFrameWrapper *v35; // rbx
  HRESULT v36; // eax
  Microsoft::WRL::ComPtr<IApplicationFrame> realFrame; // [rsp+38h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+40h] [rbp-61h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper optionsPropertySetHelper; // [rsp+48h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> optionsAsPropertySet; // [rsp+50h] [rbp-51h] BYREF
  Windows::Foundation::Size customMaximumSize; // [rsp+58h] [rbp-49h] BYREF
  Windows::Internal::String experienceTitle; // [rsp+60h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions> defaultOptions; // [rsp+68h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions> v45; // [rsp+70h] [rbp-31h] BYREF
  tagRECT windowRect; // [rsp+78h] [rbp-29h] BYREF
  int v47; // [rsp+88h] [rbp-19h]
  int v48; // [rsp+8Ch] [rbp-15h]
  HSTRING__ *name; // [rsp+98h] [rbp-9h]
  Microsoft::WRL::Wrappers::HStringReference v50; // [rsp+A0h] [rbp-1h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  *(_QWORD *)&windowRect.left = -2LL;
  v45.ptr_ = pDefaultOptions;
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
        v13 = 2199;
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
      v13 = 2194;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v11);
      goto LABEL_63;
    }
  }
  EnterCriticalSection(&this->m_csViews.m_cs);
  experienceTitle._hstring = (HSTRING__ *)&this->m_csViews;
  windowingBehavior = pViewInfo->windowingBehavior;
  if ( this != (ModalWindowExperienceManager *)-336LL )
    LeaveCriticalSection(&this->m_csViews.m_cs);
  if ( windowingBehavior == Fullscreen )
    goto LABEL_62;
  customMaximumSize = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
    &v45,
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&customMaximumSize);
  optionsAsPropertySet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)customMaximumSize;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&optionsAsPropertySet);
  name = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&windowRect.right,
    L"ModalExperienceOption.ShouldDisplayFullscreen",
    0x2Eu,
    0x2Du);
  v16 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&optionsAsPropertySet,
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
    v19 = ptr->GetFrame(ptr, (IApplicationFrame **)&titleBar);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 2223;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v19);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
LABEL_52:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&optionsAsPropertySet);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&customMaximumSize);
      goto LABEL_63;
    }
    v19 = ((__int64 (__fastcall *)(IApplicationFrameTitleBar *, __int64, _QWORD))titleBar.ptr_->GetVisibleButtons)(
            titleBar.ptr_,
            4095LL,
            0LL);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 2226;
      goto LABEL_20;
    }
    optionsPropertySetHelper.m_propSet.ptr_ = 0LL;
    v21 = titleBar.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&optionsPropertySetHelper);
    v22 = v21->SetFrameHoverState(v21, (int)&optionsPropertySetHelper);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 2231;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&optionsPropertySetHelper);
      goto LABEL_32;
    }
    v22 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IPropertySet *, __int64, __int64))optionsPropertySetHelper.m_propSet.ptr_->__vftable[1].Release)(
            optionsPropertySetHelper.m_propSet.ptr_,
            1LL,
            1LL);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 2232;
      goto LABEL_31;
    }
    v22 = optionsPropertySetHelper.m_propSet.ptr_->GetRuntimeClassName(optionsPropertySetHelper.m_propSet.ptr_, 0LL);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 2233;
      goto LABEL_31;
    }
    EnterCriticalSection(&this->m_csViews.m_cs);
    experienceTitle._hstring = (HSTRING__ *)&this->m_csViews;
    pViewInfo->windowingBehavior = Fullscreen;
    if ( this != (ModalWindowExperienceManager *)-336LL )
      LeaveCriticalSection(&this->m_csViews.m_cs);
    v22 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(
            this,
            pViewInfo->appFrameWrapper.ptr_,
            SuppressExceptions);
    v12 = v22;
    if ( v22 < 0 )
    {
      v23 = 2245;
      goto LABEL_31;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&optionsPropertySetHelper);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
    goto LABEL_61;
  }
  if ( ModalWindowExperienceManager::_GetModalWindowPosition(
         ptr_low,
         pDefaultOptions,
         pViewInfo,
         useDefaults,
         (tagRECT *)&windowRect.right) >= 0 )
  {
    v50.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v50,
      L"ModalExperienceOption.ObscureCallerApp",
      0x27u,
      0x26u);
    v25 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&optionsAsPropertySet,
            v50.hstr_,
            v24,
            (unsigned __int8 *)&realFrame);
    v26 = (ModalWindowExperienceManager *)LOBYTE(realFrame.ptr_);
    if ( v25 < 0 )
      v26 = 0LL;
    v50.hstr_ = 0LL;
    if ( (_BYTE)v26 )
    {
      LODWORD(titleBar.ptr_) = v47 - windowRect.right;
      HIDWORD(titleBar.ptr_) = v48 - windowRect.bottom;
      v27 = pViewInfo->appFrameWrapper.ptr_->SetMinimumSize(pViewInfo->appFrameWrapper.ptr_, (const tagSIZE *)&titleBar);
      if ( v27 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x8D5u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v27);
      v28 = pViewInfo->appFrameWrapper.ptr_->SetMaximumSize(pViewInfo->appFrameWrapper.ptr_, (const tagSIZE *)&titleBar);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x8D6u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v28);
      v29 = pViewInfo->appFrameWrapper.ptr_->SetHostedPos(
              pViewInfo->appFrameWrapper.ptr_,
              (const tagRECT *)&windowRect.right);
      v12 = v29;
      if ( v29 < 0 )
      {
        v30 = 2263;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v29);
        goto LABEL_52;
      }
    }
    else
    {
      v29 = ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
              v26,
              pViewInfo,
              pDefaultOptions,
              (const tagRECT *)&windowRect.right,
              useDefaults);
      v12 = v29;
      if ( v29 < 0 )
      {
        v30 = 2269;
        goto LABEL_51;
      }
      if ( pDefaultOptions->get_ExperienceMaximumSize(pDefaultOptions, (Windows::Foundation::Size *)&experienceTitle) >= 0 )
      {
        LODWORD(titleBar.ptr_) = (int)*(float *)&experienceTitle._hstring;
        HIDWORD(titleBar.ptr_) = (int)*((float *)&experienceTitle._hstring + 1);
        v31 = pViewInfo->appFrameWrapper.ptr_->SetMaximumSize(
                pViewInfo->appFrameWrapper.ptr_,
                (const tagSIZE *)&titleBar);
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x8E2u,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v31);
      }
      v29 = pViewInfo->appFrameWrapper.ptr_->SetHostedPos(
              pViewInfo->appFrameWrapper.ptr_,
              (const tagRECT *)&windowRect.right);
      v12 = v29;
      if ( v29 < 0 )
      {
        v30 = 2276;
        goto LABEL_51;
      }
      optionsPropertySetHelper.m_propSet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)customMaximumSize;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&optionsPropertySetHelper);
      v50.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v50,
        L"ModalExperienceOption.ForceFitWindowToWorkArea",
        0x2Fu,
        0x2Eu);
      v33 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              &optionsPropertySetHelper,
              v50.hstr_,
              v32,
              (unsigned __int8 *)&realFrame);
      v34 = (char)realFrame.ptr_;
      if ( v33 < 0 )
        v34 = 1;
      v50.hstr_ = 0LL;
      if ( v34 )
      {
        titleBar.ptr_ = 0LL;
        v35 = pViewInfo->appFrameWrapper.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
        if ( v35->GetFrame(v35, (IApplicationFrame **)&titleBar) >= 0 )
        {
          v36 = titleBar.ptr_->OnTitleBarHitTestVisualUpdated(titleBar.ptr_);
          if ( v36 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x8F0u,
              "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              v36);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&titleBar);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&optionsPropertySetHelper);
    }
  }
LABEL_61:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&optionsAsPropertySet);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&customMaximumSize);
LABEL_62:
  v12 = 0;
LABEL_63:
  if ( defaultOptions.ptr_ )
    WindowsDeleteString((HSTRING)defaultOptions.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v45);
  return v12;
}
