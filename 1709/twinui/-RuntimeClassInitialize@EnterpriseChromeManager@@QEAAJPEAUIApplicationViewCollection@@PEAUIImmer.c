/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1802397C8
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x180238C14 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x180029320 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180238CEC (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_180238CEC.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180238DF0 (--$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotifica.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180239270 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x1802393E4 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180239EA0 (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x18023C04C (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeManager::RuntimeClassInitialize(
        EnterpriseChromeManager *this,
        IVirtualDesktopWindowMoveManager *viewCollection,
        IObservableObjectArrayChanged *notificationService)
{
  char v6; // si
  HRESULT inited; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  HRESULT (__fastcall *v10)(IApplicationViewCollection *, IApplicationViewChangeListener *, unsigned int *); // r8
  IApplicationViewCollection *v11; // r9
  HRESULT (__fastcall *v12)(IImmersiveApplicationNotificationService *, IImmersiveApplicationNotification *, unsigned int *); // r8
  IImmersiveApplicationNotificationService *v13; // r9
  Microsoft::WRL::ComPtr<IBadgeWindow> *p_m_badgeWindow; // r14
  const _GUID *v15; // rcx
  Microsoft::WRL::ComPtr<IBadgeWindowController> *p_m_badgeController; // r12
  HRESULT v17; // eax
  unsigned int v18; // edx
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> viewInFocus; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IBadgeWindowInteractionHandler> interactionHandler; // [rsp+98h] [rbp+48h] BYREF

  v6 = 1;
  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 77;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      inited);
    goto LABEL_21;
  }
  this->m_eventHooks[0] = 0LL;
  this->m_eventHooks[1] = 0LL;
  this->m_eventHooks[2] = 0LL;
  g_enterpriseChromeManager = this;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->m_viewCollection,
    viewCollection);
  inited = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
             &this->m_applicationViewCookie,
             (IApplicationViewCollection *)viewCollection,
             v10,
             v11);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 87;
    goto LABEL_11;
  }
  inited = SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
             &this->m_immersiveAppNotificationCookie,
             notificationService,
             v12,
             v13,
             this);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 93;
    goto LABEL_11;
  }
  p_m_badgeWindow = &this->m_badgeWindow;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_badgeWindow);
  inited = BadgeWindow_CreateInstance(v15, (void **)&this->m_badgeWindow.ptr_);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 95;
    goto LABEL_11;
  }
  p_m_badgeController = &this->m_badgeController;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_badgeController);
  inited = BadgeWindowController_CreateInstance(
             (IEnterpriseChromeManagerInternal *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification> & -(__int64)(this != 0LL)),
             p_m_badgeWindow->ptr_,
             (const _GUID *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>,
             (void **)&this->m_badgeController.ptr_);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 96;
    goto LABEL_11;
  }
  interactionHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&interactionHandler);
  v17 = p_m_badgeController->ptr_->QueryInterface(
          p_m_badgeController->ptr_,
          &GUID_b935835d_0976_4603_ab24_ba179a71642a,
          (void **)&interactionHandler.ptr_);
  v8 = v17;
  if ( v17 >= 0 )
  {
    p_m_badgeWindow->ptr_->SetInteractionHandler(p_m_badgeWindow->ptr_, interactionHandler.ptr_);
    v17 = EnterpriseChromeManager::EnsureEventHooks(this);
    v8 = v17;
    if ( v17 >= 0 )
    {
      viewInFocus.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewInFocus);
      if ( viewCollection->__vftable[1].SetViewInterfaces(viewCollection, (IApplicationViewCollection *)&viewInFocus) >= 0 )
        p_m_badgeController->ptr_->ViewGainedForeground(p_m_badgeController->ptr_, viewInFocus.ptr_);
      v6 = 0;
      v8 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewInFocus);
      goto LABEL_20;
    }
    v18 = 102;
  }
  else
  {
    v18 = 99;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v18,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    v17);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&interactionHandler);
LABEL_21:
  if ( v6 )
    EnterpriseChromeManager::Destroy(this);
  return v8;
}
