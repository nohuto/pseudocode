/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802CBE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180012F04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180048774 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802C65CC (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CAA50 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802CE668 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D0640 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D1948 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D1AC0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        Windows::Internal::Shell::Chaining::IChainLink *pLink,
        unsigned __int64 type)
{
  Windows::Internal::Shell::Chaining::IChainLink *v3; // r14
  bool v5; // si
  HRESULT v6; // eax
  HRESULT v7; // eax
  CSRWLock *v8; // rbx
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v11; // rcx
  ModalExperienceManagerTelemetry *v12; // rcx
  char v13; // r14
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  wil::ReportingKind v17; // edx
  unsigned __int64 v18; // r8
  char v19; // cl
  HWND ForegroundWindow; // rax
  unsigned __int64 v21; // rdx
  unsigned __int8 v22; // cl
  HRESULT v23; // eax
  HRESULT v24; // eax
  ILightDismissProvider *v25; // rcx
  HRESULT v26; // eax
  unsigned __int64 v27; // rdx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v28; // rcx
  ModalExperienceManagerTelemetry *v29; // rcx
  ShellExperienceHelpers::ModalWindowHelper::StartModalFlags v30; // r9d
  HRESULT started; // eax
  wil::ReportingKind v32; // edx
  unsigned __int64 v33; // r8
  char v34; // cl
  unsigned __int64 v35; // rdx
  unsigned __int8 v36; // cl
  HRESULT v37; // eax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v38; // rcx
  ModalExperienceManagerTelemetry *v39; // rcx
  _RTL_SRWLOCK *v40; // rbx
  ShellExperienceHelpers::ModalWindowHelper::StopModalFlags v41; // edx
  unsigned __int64 v42; // rdx
  unsigned __int8 v43; // cl
  ModalExperienceManagerTelemetry *v44; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v45; // rcx
  ModalExperienceManagerTelemetry *v46; // rcx
  __int64 v47; // [rsp+0h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<ILightDismissProvider> lightDismissProvider; // [rsp+30h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+38h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> parentWithWindow; // [rsp+40h] [rbp-88h] BYREF
  unsigned int lightDismissCookie; // [rsp+48h] [rbp-80h] BYREF
  ShellExperienceHelpers::ModalWindowHelper::StartModalFlags startModalFlags; // [rsp+4Ch] [rbp-7Ch]
  HWND__ *frameWindow; // [rsp+50h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> appFrameWrapper; // [rsp+58h] [rbp-70h] BYREF
  LIGHT_DISMISS_POLICY ldp; // [rsp+60h] [rbp-68h]
  wil::details::ScopeExitFn<<lambda_f8545890e24382065ae3a6669f6d37fb> > cleanUpModal; // [rsp+70h] [rbp-58h]
  __int64 v57; // [rsp+80h] [rbp-48h]
  CAutoSRWExclusiveLock lock; // [rsp+88h] [rbp-40h]
  _RTL_SRWLOCK *v59; // [rsp+90h] [rbp-38h]
  LIGHT_DISMISS_POLICY v60; // [rsp+A0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]
  unsigned int parentWindow; // [rsp+E8h] [rbp+20h] BYREF

  v57 = -2LL;
  v3 = pLink;
  try
  {
    v5 = 1;
    if ( !(_DWORD)type )
    {
      this->m_isChainInitialized = 1;
      parentWithWindow.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentWithWindow);
      v6 = v3->QueryInterface(v3, &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8, (void **)&parentWithWindow.ptr_);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xB92u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v6);
      v7 = parentWithWindow.ptr_->get_Window(parentWithWindow.ptr_, &parentWindow);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xB95u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v7);
      appFrameWrapper.ptr_ = 0LL;
      v8 = (CSRWLock *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
      lock._psrwLock = v8;
      AcquireSRWLockExclusive(&v8->m_SRWLock);
      v10 = *(_QWORD *)&this->gapA8[8];
      if ( !v10 )
      {
        if ( ModalExperienceManagerTelemetry::IsEnabled(v9, 0LL) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v11,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v12,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xB9Eu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147418113);
      }
      v13 = *(_BYTE *)(v10 + 93);
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(
        (Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)&appFrameWrapper,
        (const Microsoft::WRL::ComPtr<IImmersiveShellHookService> *)(v10 + 8));
      if ( v8 )
        ReleaseSRWLockExclusive(&v8->m_SRWLock);
      frame.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
      ptr = appFrameWrapper.ptr_;
      v15 = appFrameWrapper.ptr_->GetFrame(appFrameWrapper.ptr_, (IApplicationFrame **)&frame);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xBA8u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v15);
      v16 = frame.ptr_->GetFrameWindow(frame.ptr_, &frameWindow);
      v19 = (char)retaddr;
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xBABu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v16);
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v22 = parentWindow;
        if ( ForegroundWindow == (HWND)(int)parentWindow )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this->gapA8 + 304LL) + 24LL))(*(_QWORD *)(*(_QWORD *)this->gapA8 + 304LL));
          if ( SetForegroundWindow(frameWindow) )
          {
            v23 = ptr->SetShellCloak(ptr, SFC_UNCLOAK);
            if ( v23 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                0xBBBu,
                "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                v23);
            lightDismissProvider.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lightDismissProvider);
            if ( this->m_lightDismissProvider.m_agileRef.ptr_ )
            {
              v24 = Microsoft::WRL::AgileRef::InternalResolve(
                      &this->m_lightDismissProvider.m_agileRef,
                      &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                      (void **)&lightDismissProvider.ptr_);
              v25 = lightDismissProvider.ptr_;
            }
            else
            {
              v25 = 0LL;
              lightDismissProvider.ptr_ = 0LL;
              v24 = -2147024809;
            }
            if ( v24 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                0xBBEu,
                "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                v24);
            *(&ldp.dwFlags + 1) = 0;
            ldp.dwFlags = 2;
            ldp.hwnd = frameWindow;
            v60 = ldp;
            v26 = ((__int64 (__fastcall *)(ILightDismissProvider *, LIGHT_DISMISS_POLICY *, _BYTE *, unsigned int *))v25->Register)(
                    v25,
                    &v60,
                    &this->gap5A[14],
                    &lightDismissCookie);
            if ( v26 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                0xBC4u,
                "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                v26);
            this->m_lightDismissCookie = lightDismissCookie;
            ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss", v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lightDismissProvider);
LABEL_44:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frame);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appFrameWrapper);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&parentWithWindow);
            return;
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled(v22, v21) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v28,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v29, L"Could not set light dismiss window as foreground.");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xBCCu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147024891);
      }
      startModalFlags = SuppressExceptions;
      wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(v19, v17, v18);
      v30 = SuppressExceptions;
      if ( (this->m_configFlags & 4) != 0 )
        v30 = SuppressSetErrorInfo|SuppressExceptions;
      startModalFlags = v30;
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                  &this->m_modalHelper,
                  frameWindow,
                  (HWND__ *)(int)parentWindow,
                  v30,
                  *(IPrivilegedWindowOwnershipOperations **)(*(_QWORD *)this->gapA8 + 296LL),
                  *(IPrivilegedForegroundOperations **)(*(_QWORD *)this->gapA8 + 304LL));
      v34 = (char)retaddr;
      if ( started < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          0xBDEu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          started);
      cleanUpModal.m_exitFunctor.__this = this;
      cleanUpModal.m_shouldRun = 1;
      LOBYTE(v32) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v34, v32, v33);
      if ( this->m_modalHelper.m_proxyModalWindow.ptr_ || this->m_modalHelper.m_usingTopMostWorkaround )
      {
        v37 = ptr->SetShellCloak(ptr, SFC_UNCLOAK);
        v36 = (unsigned __int8)retaddr;
        if ( v37 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0xBEEu,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v37);
      }
      if ( ModalExperienceManagerTelemetry::IsEnabled(v36, v35) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v38,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v39, L"Start modal");
      }
      cleanUpModal.m_shouldRun = 0;
      goto LABEL_44;
    }
    if ( (_DWORD)type == 1 && this->m_isChainInitialized )
    {
      this->m_isChainInitialized = 0;
      LOBYTE(pLink) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(
        (bool)this,
        (wil::ReportingKind)pLink,
        type);
      v40 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
      v59 = v40;
      AcquireSRWLockShared(v40);
      if ( !(unsigned int)SHIsSameObject(v3, this->m_targetOwnerChainLink.ptr_) )
        v5 = (this->m_dialogSuppressionFlags & 8) != 0;
      if ( v40 )
        ReleaseSRWLockShared(v40);
      ShellExperienceHelpers::ModalWindowHelper::StopModal(
        &this->m_modalHelper,
        v41,
        *(IPrivilegedForegroundOperations **)(*(_QWORD *)this->gapA8 + 304LL));
      if ( ModalExperienceManagerTelemetry::IsEnabled(v43, v42) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v44, L"Stop modal");
      }
      if ( v5 )
        ModalExperienceDialog::DismissExperience(this);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)&v47) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v45,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v46,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
