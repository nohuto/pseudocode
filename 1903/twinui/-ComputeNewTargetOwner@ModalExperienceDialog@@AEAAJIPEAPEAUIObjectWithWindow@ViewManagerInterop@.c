/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802CA3D0
 * Callers:
 *     _lambda_d225982f444d2fa15dc0791d75c09bdc_::operator() @ 0x1802C8EF0 (_lambda_d225982f444d2fa15dc0791d75c09bdc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800188E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180074124 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180074124.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801178EC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F09DC (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x1802C6070 (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::ComputeNewTargetOwner(
        ModalExperienceDialog *this,
        int hostWindowId,
        Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow **newTarget)
{
  HWND v4; // r14
  const _GUID *v6; // rcx
  __int64 v7; // r10
  bool *v8; // r9
  const _GUID *v9; // r11
  const _GUID *v10; // rdx
  int CanCastTo; // ebx
  bool *v12; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase> *v13; // r10
  unsigned int v14; // edx
  int v15; // eax
  HRESULT v16; // r9d
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow *ptr; // rbx
  HRESULT v18; // r9d
  unsigned int v19; // edx
  int v20; // eax
  HRESULT v21; // r9d
  unsigned int v22; // edx
  int v23; // eax
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v24; // rcx
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v25; // rax
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow *v26; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> candidateTarget; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> objectForWindow; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow> shellObjectProvider; // [rsp+40h] [rbp-10h] BYREF
  __int64 v31; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int candidateTargetWindowId; // [rsp+80h] [rbp+30h] BYREF
  HWND oldTargetOwnerWindowId; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+98h] [rbp+48h] BYREF

  v31 = -2LL;
  v4 = (HWND)hostWindowId;
  *newTarget = 0LL;
  shellObjectProvider.ptr_ = 0LL;
  serviceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  serviceProvider.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    serviceProvider.ptr_ = (IServiceProvider *)v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
                  (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider> *)(v7 + 48),
                  v9,
                  (void **)&serviceProvider.ptr_,
                  v8);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo == -2147467262 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                    v13 + 1,
                    v10,
                    (void **)&serviceProvider.ptr_,
                    v12);
    if ( CanCastTo < 0 )
    {
      v14 = 3227;
LABEL_15:
      v16 = CanCastTo;
      goto LABEL_16;
    }
    serviceProvider.ptr_->AddRef(serviceProvider.ptr_);
  }
  v15 = serviceProvider.ptr_->QueryService(
          serviceProvider.ptr_,
          (const _GUID *)&SID_ExperienceManagerRegistrar_0,
          &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe,
          (void **)&shellObjectProvider);
  CanCastTo = v15;
  if ( v15 < 0 )
  {
    v16 = v15;
    v14 = 3228;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v16);
    goto LABEL_38;
  }
  if ( !(_DWORD)v4 )
  {
    CanCastTo = -2147023728;
    v14 = 3231;
    goto LABEL_15;
  }
  objectForWindow.ptr_ = 0LL;
  ptr = shellObjectProvider.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&objectForWindow);
  if ( ptr->QueryObjectForWindow(ptr, (unsigned int)v4, &objectForWindow.ptr_) >= 0 )
    goto LABEL_24;
  if ( (this->m_configFlags & 1) != 0 || (unsigned int)IsShellManagedWindow(v4) )
  {
    oldTargetOwnerWindowId = GetAncestor(v4, 2u);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&objectForWindow);
    v20 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
            &objectForWindow.ptr_,
            &oldTargetOwnerWindowId);
    CanCastTo = v20;
    if ( v20 < 0 )
    {
      v18 = v20;
      v19 = 3240;
      goto LABEL_23;
    }
LABEL_24:
    candidateTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &objectForWindow,
      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> >)&candidateTarget);
    if ( !candidateTarget.ptr_ )
    {
      CanCastTo = -2147023728;
      v21 = -2147023728;
      v22 = 3251;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v21);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&candidateTarget);
      goto LABEL_37;
    }
    candidateTargetWindowId = 0;
    v23 = candidateTarget.ptr_->get_Window(candidateTarget.ptr_, &candidateTargetWindowId);
    CanCastTo = v23;
    if ( v23 < 0 )
    {
      v22 = 3254;
LABEL_31:
      v21 = v23;
      goto LABEL_32;
    }
    v24 = this->m_targetOwnerChainLink.ptr_;
    if ( v24 )
    {
      v23 = v24->get_Window(v24, (unsigned int *)&oldTargetOwnerWindowId);
      CanCastTo = v23;
      if ( v23 < 0 )
      {
        v22 = 3262;
        goto LABEL_31;
      }
      if ( candidateTargetWindowId == (_DWORD)oldTargetOwnerWindowId )
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          &candidateTarget,
          &this->m_targetOwnerChainLink);
    }
    v25 = candidateTarget.ptr_;
    candidateTarget.ptr_ = 0LL;
    *newTarget = v25;
    CanCastTo = 0;
    goto LABEL_36;
  }
  CanCastTo = -2147024809;
  v18 = -2147024809;
  v19 = 3245;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v18);
LABEL_37:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&objectForWindow);
LABEL_38:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider);
  v26 = shellObjectProvider.ptr_;
  if ( shellObjectProvider.ptr_ )
  {
    shellObjectProvider.ptr_ = 0LL;
    v26->Release(v26);
  }
  return (unsigned int)CanCastTo;
}
