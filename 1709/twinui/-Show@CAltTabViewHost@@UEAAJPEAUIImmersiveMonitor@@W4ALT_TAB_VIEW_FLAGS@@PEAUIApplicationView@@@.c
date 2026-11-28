/*
 * XREFs of ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800DB8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetActive@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D49C0 (-SetActive@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x1800D49E0 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D5460 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800DCDE0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DD080 (-ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Register @ 0x1800DD580 (EventRegistrationHelpers--EventListener_IImmersiveMonitorNotificationService_IImmer_ea_1800DD580.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1ShowAltTab@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800DF678 (--1ShowAltTab@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShowAltTab@MultitaskingViewTelemetry@@QEAAXXZ @ 0x1800DF6A0 (-StartActivity@ShowAltTab@MultitaskingViewTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SwitchToSelectedItemAndDismiss@CAltTabViewHost@@UEAAJXZ @ 0x1802EA4B0 (-SwitchToSelectedItemAndDismiss@CAltTabViewHost@@UEAAJXZ.c)
 */

__int64 __fastcall CAltTabViewHost::Show(
        CAltTabViewHost *this,
        IVirtualDesktopWindowMoveManager *pMonitor,
        ALT_TAB_VIEW_FLAGS flags,
        IObservableObjectArray *pActiveView)
{
  char v5; // r12
  unsigned __int64 v7; // r13
  HRESULT CurrentApartmentId; // esi
  bool v9; // r8
  char v10; // r14
  int Service; // eax
  HRESULT v12; // ebx
  HRESULT v13; // eax
  IImmersiveMonitor_vtbl *v14; // rax
  __int64 (__fastcall *GetWorkArea)(CImmersiveMonitor *, tagRECT *); // rax
  int WorkArea; // eax
  CMultitaskingViewFrame *ptr; // rcx
  __int64 (__fastcall *CreateFrame)(CMultitaskingViewFrame *, IAnimationCoordinator *, MultitaskingViewZOrder); // rax
  int Frame; // eax
  IObservableObjectArray *v20; // r15
  CMultitaskingViewFrame *v21; // rcx
  __int64 v22; // r8
  __int64 (__fastcall *Navigate)(CMultitaskingViewFrame *, MultitaskingViewControlFlags, unsigned int); // rax
  CMultitaskingViewFrame *v24; // rcx
  __int64 (*Show)(void); // rax
  int v26; // eax
  CMultitaskingViewFrame *v27; // rcx
  __int64 (*SetActive)(void); // rax
  int v29; // eax
  IMultitaskingViewVisibilityServiceInternal *v30; // rcx
  __int64 viewType; // rdx
  void (__fastcall *ViewShown)(IMultitaskingViewVisibilityServiceInternal *, MULTITASKING_VIEW_TYPES); // rax
  HRESULT v33; // edx
  ISwitchItem *v34; // rcx
  unsigned int v36; // edx
  IMultitaskingData *v37; // rcx
  Microsoft::WRL::ComPtr<IObservableObjectArray> *v38; // rbx
  HRESULT v39; // eax
  char v40; // bl
  ISwitchItem *v41; // rcx
  ISwitchItemCollection *v42; // rbx
  HRESULT v43; // eax
  unsigned int v44; // edx
  Microsoft::WRL::ComPtr<ISwitchItemCollection> spItemCollection; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItem> spActiveItem; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IObservableObjectArray> v47; // [rsp+40h] [rbp-C0h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+48h] [rbp-B8h] BYREF
  MultitaskingViewTelemetry::ShowAltTab activity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v47.ptr_ = pActiveView;
  v5 = flags;
  v7 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v7 + 0x2C)) || *(_DWORD *)(v7 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&spItemCollection);
  if ( CurrentApartmentId < 0 )
    goto LABEL_38;
  if ( LODWORD(spItemCollection.ptr_) != *(_DWORD *)(v7 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
  else
LABEL_38:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ShowAltTab",
    v9);
  activity.__vftable = (MultitaskingViewTelemetry::ShowAltTab_vtbl *)MultitaskingViewTelemetry::ShowAltTab::`vftable';
  MultitaskingViewTelemetry::ShowAltTab::StartActivity(&activity);
  spItemCollection.ptr_ = 0LL;
  v10 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemCollection);
  Service = IUnknown_QueryService(
              pMonitor,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
              (void **)&spItemCollection.ptr_);
  v12 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x50u,
      "shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
      Service);
  }
  else
  {
    v13 = EventRegistrationHelpers::EventListener_IImmersiveMonitorNotificationService_IImmersiveMonitorNotification__anonymous_namespace_::MonitorEventRegistration_::Register((IImmersiveMonitorNotificationService *)&this->_monitorEvents);
    v12 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x51u, "shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h", v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemCollection);
  if ( v12 < 0 )
  {
    v36 = 165;
LABEL_45:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v36,
      "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      v12);
LABEL_46:
    CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(this);
    goto LABEL_30;
  }
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spMonitor,
    pMonitor);
  v14 = (IImmersiveMonitor_vtbl *)pMonitor->__vftable;
  *(_QWORD *)&rcWorkArea.left = 0LL;
  *(_QWORD *)&rcWorkArea.right = 0LL;
  GetWorkArea = (__int64 (__fastcall *)(CImmersiveMonitor *, tagRECT *))v14->GetWorkArea;
  if ( GetWorkArea == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)pMonitor, &rcWorkArea);
  else
    WorkArea = GetWorkArea((CImmersiveMonitor *)pMonitor, &rcWorkArea);
  v12 = WorkArea;
  if ( WorkArea < 0 )
  {
    v36 = 169;
    goto LABEL_45;
  }
  ptr = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
  CreateFrame = (__int64 (__fastcall *)(CMultitaskingViewFrame *, IAnimationCoordinator *, MultitaskingViewZOrder))ptr->CreateFrame;
  if ( CreateFrame == CMultitaskingViewFrame::CreateFrame )
    Frame = CMultitaskingViewFrame::CreateFrame(ptr, (IAnimationCoordinator *)&rcWorkArea, (MultitaskingViewZOrder)3);
  else
    Frame = CreateFrame(ptr, (IAnimationCoordinator *)&rcWorkArea, (MultitaskingViewZOrder)3LL);
  v12 = Frame;
  if ( Frame < 0 )
  {
    v36 = 172;
    goto LABEL_45;
  }
  spActiveItem.ptr_ = 0LL;
  v20 = v47.ptr_;
  if ( v47.ptr_ )
  {
    v37 = this->_spMTVData.ptr_;
    spItemCollection.ptr_ = 0LL;
    v38 = v37->GetSwitchItemCollection(v37, &v47);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemCollection);
    v39 = v38->ptr_->QueryInterface(
            v38->ptr_,
            &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6,
            (void **)&spItemCollection.ptr_);
    if ( v39 >= 0 )
    {
      v40 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xB5u, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v39);
      v40 = 0;
    }
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&v47);
    if ( v40 )
    {
      v41 = spActiveItem.ptr_;
      v42 = spItemCollection.ptr_;
      if ( spActiveItem.ptr_ )
      {
        spActiveItem.ptr_ = 0LL;
        v41->Release(v41);
      }
      v42->GetItemForView(
        v42,
        (IApplicationView *)v20,
        &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
        (void **)&spActiveItem.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemCollection);
    if ( spActiveItem.ptr_ )
    {
      v43 = ((__int64 (__fastcall *)(IMultitaskingViewFrame *, __int64))this->_spFrame.ptr_->NavigateToItem)(
              this->_spFrame.ptr_,
              1LL);
      if ( v43 >= 0 )
      {
        v21 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
        v22 = (unsigned int)((v5 & 2) != 0) + 5;
        Navigate = (__int64 (__fastcall *)(CMultitaskingViewFrame *, MultitaskingViewControlFlags, unsigned int))v21->Navigate;
        goto LABEL_58;
      }
      wil::details::in1diag3::_Log_Hr(retaddr, 0xBCu, "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp", v43);
    }
  }
  v21 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
  v22 = (unsigned int)((v5 & 2) != 0) + 7;
  Navigate = (__int64 (__fastcall *)(CMultitaskingViewFrame *, MultitaskingViewControlFlags, unsigned int))v21->Navigate;
  if ( Navigate == CMultitaskingViewFrame::Navigate )
  {
    CMultitaskingViewFrame::Navigate(v21, Telemetry, v22);
    goto LABEL_16;
  }
LABEL_58:
  Navigate(v21, Telemetry, v22);
LABEL_16:
  v24 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
  Show = (__int64 (*)(void))v24->Show;
  if ( (char *)Show == (char *)CMultitaskingViewFrame::Show )
    v26 = CMultitaskingViewFrame::Show(v24);
  else
    v26 = Show();
  v12 = v26;
  if ( v26 < 0 )
  {
    v44 = 202;
  }
  else
  {
    v27 = (CMultitaskingViewFrame *)this->_spFrame.ptr_;
    this->_fVisible = 1;
    SetActive = (__int64 (*)(void))v27->SetActive;
    if ( (char *)SetActive == (char *)CMultitaskingViewFrame::SetActive )
      v29 = CMultitaskingViewFrame::SetActive(v27);
    else
      v29 = SetActive();
    v12 = v29;
    if ( v29 >= 0 )
    {
      this->_fSticky = v5 & 1;
      if ( (v5 & 4) != 0 )
      {
        if ( this->_spMTVGestureState.ptr_->IsGestureActive(this->_spMTVGestureState.ptr_) )
        {
LABEL_24:
          v30 = this->_spMTVVisibilityService.ptr_;
          viewType = (unsigned int)this->_viewType;
          ViewShown = v30->ViewShown;
          if ( (char *)ViewShown == (char *)MultitaskingViewVisibilityService::ViewShown )
            MultitaskingViewVisibilityService::ViewShown(
              (MultitaskingViewVisibilityService *)v30,
              (MULTITASKING_VIEW_TYPES)viewType);
          else
            ViewShown(v30, (MULTITASKING_VIEW_TYPES)viewType);
          goto LABEL_26;
        }
      }
      else if ( (v5 & 1) != 0 || GetAsyncKeyState(18) < 0 )
      {
        goto LABEL_24;
      }
      CAltTabViewHost::SwitchToSelectedItemAndDismiss(this);
LABEL_26:
      v10 = 0;
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v33);
      v12 = 0;
      goto LABEL_27;
    }
    v44 = 206;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v44,
    "shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
    v12);
LABEL_27:
  v34 = spActiveItem.ptr_;
  if ( spActiveItem.ptr_ )
  {
    spActiveItem.ptr_ = 0LL;
    v34->Release(v34);
  }
  if ( v10 )
    goto LABEL_46;
LABEL_30:
  MultitaskingViewTelemetry::ShowAltTab::~ShowAltTab(&activity);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return (unsigned int)v12;
}
