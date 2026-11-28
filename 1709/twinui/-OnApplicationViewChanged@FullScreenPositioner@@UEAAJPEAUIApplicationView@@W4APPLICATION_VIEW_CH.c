/*
 * XREFs of ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18004C1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180032A40 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800D68EC (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180264840 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z @ 0x180264C44 (-PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180265104 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullScreenPositioner::OnApplicationViewChanged(
        FullScreenPositioner *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  char v6; // si
  CImmersiveMonitor *celem; // r14
  HRESULT IsEqual; // eax
  void *v10; // rcx
  __int64 (__fastcall *GetUnmarshalClass)(CImmersiveMonitor *, IImmersiveMonitor *, int *); // rax
  IShellPositionerPriority *ptr; // rcx
  CImmersiveShellComponent::ISC_SERVICE *v13; // rcx
  __int64 (__fastcall *v14)(PositionerPriority *); // rax
  int v15; // eax
  __int64 (__fastcall *GetCurrentPositioner)(PositionerPriority *); // rax
  int CurrentPositioner; // eax
  CImmersiveShellComponent::ISC_SERVICE *v18; // rdx
  IShellPositionerPriority *v19; // rcx
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx
  unsigned int v21; // edx
  int v22; // esi
  HRESULT v23; // eax
  unsigned int v24; // ebx
  int v25; // ebx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+20h] [rbp-10h] BYREF
  __int64 v27; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  IShellPositionerPriority *isInHighZOrderBand; // [rsp+50h] [rbp+20h] BYREF

  v27 = -2LL;
  if ( !LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::IShellPositionerViewHandoff::IUnknown::__vftable) )
    return 0LL;
  v6 = 1;
  if ( (_DWORD)change == 1 )
  {
    parrayT = this->_rgPublish._parrayT;
    if ( parrayT && view )
    {
      if ( parrayT == (CImmersiveShellComponent::ISC_SERVICE *)view )
        goto LABEL_54;
      priority.ptr_ = 0LL;
      isInHighZOrderBand = 0LL;
      if ( _QueryIdentityIUnknown((IUnknown *)parrayT, &priority.ptr_) >= 0 )
      {
        v25 = _QueryIdentityIUnknown(view, &isInHighZOrderBand);
        if ( v25 >= 0 )
          isInHighZOrderBand->Release(isInHighZOrderBand);
        priority.ptr_->Release(priority.ptr_);
        if ( v25 >= 0 && priority.ptr_ == isInHighZOrderBand )
LABEL_54:
          FullScreenPositioner::SetVisibleView((FullScreenPositioner *)((char *)this - 120), 0LL);
      }
    }
    return 0LL;
  }
  if ( (int)change <= 6 || (int)change > 8 )
    return 0LL;
  celem = (CImmersiveMonitor *)this->_rgPublish._celem;
  priority.ptr_ = 0LL;
  IsEqual = ((__int64 (__fastcall *)(IApplicationView *, Microsoft::WRL::ComPtr<IShellPositionerPriority> *, __int64, IUnknown *))view->GetMonitor)(
              view,
              &priority,
              change,
              __formal);
  v10 = retaddr;
  if ( IsEqual < 0 )
  {
    v21 = 146;
  }
  else
  {
    GetUnmarshalClass = (__int64 (__fastcall *)(CImmersiveMonitor *, IImmersiveMonitor *, int *))celem->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable[1].GetUnmarshalClass;
    if ( GetUnmarshalClass == CImmersiveMonitor::IsEqual )
      IsEqual = CImmersiveMonitor::IsEqual(celem, (IImmersiveMonitor *)priority.ptr_, (int *)&isInHighZOrderBand);
    else
      IsEqual = GetUnmarshalClass(celem, (IImmersiveMonitor *)priority.ptr_, (int *)&isInHighZOrderBand);
    v10 = retaddr;
    if ( IsEqual >= 0 )
    {
      if ( (_DWORD)isInHighZOrderBand )
        goto LABEL_11;
      goto LABEL_33;
    }
    v21 = 147;
  }
  wil::details::in1diag3::_Log_Hr(v10, v21, "shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp", IsEqual);
LABEL_33:
  v6 = 0;
LABEL_11:
  ptr = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( !v6 )
    return 0LL;
  v13 = this->_rgPublish._parrayT;
  if ( v13 )
  {
    if ( v13 == (CImmersiveShellComponent::ISC_SERVICE *)view )
      return 0LL;
    priority.ptr_ = 0LL;
    isInHighZOrderBand = 0LL;
    if ( _QueryIdentityIUnknown((IUnknown *)v13, &priority.ptr_) >= 0 )
    {
      v22 = _QueryIdentityIUnknown(view, &isInHighZOrderBand);
      if ( v22 >= 0 )
        isInHighZOrderBand->Release(isInHighZOrderBand);
      priority.ptr_->Release(priority.ptr_);
      if ( v22 >= 0 && priority.ptr_ == isInHighZOrderBand )
        return 0LL;
    }
  }
  LODWORD(isInHighZOrderBand) = 0;
  priority.ptr_ = 0LL;
  if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&priority) < 0
    || ((v14 = (__int64 (__fastcall *)(PositionerPriority *))priority.ptr_->GetCurrentPositioner,
         v14 != PositionerPriority::GetCurrentPositioner)
      ? (v15 = ((__int64 (*)(void))v14)())
      : (v15 = PositionerPriority::GetCurrentPositioner((PositionerPriority *)priority.ptr_)),
        v15 != 3) )
  {
    if ( !priority.ptr_
      || ((GetCurrentPositioner = (__int64 (__fastcall *)(PositionerPriority *))priority.ptr_->GetCurrentPositioner,
           GetCurrentPositioner != PositionerPriority::GetCurrentPositioner)
        ? (CurrentPositioner = ((__int64 (*)(void))GetCurrentPositioner)())
        : (CurrentPositioner = PositionerPriority::GetCurrentPositioner((PositionerPriority *)priority.ptr_)),
          CurrentPositioner != 4) )
    {
      if ( view->IsInHighZOrderBand(view, (int *)&isInHighZOrderBand) >= 0 && !(_DWORD)isInHighZOrderBand )
      {
        v18 = this->_rgPublish._parrayT;
        if ( v18 )
        {
          FullScreenPositioner::PositionView(
            (FullScreenPositioner *)((char *)this - 120),
            (IApplicationView *)v18,
            TraceLogging);
          FullScreenPositioner::SetVisibleView((FullScreenPositioner *)((char *)this - 120), 0LL);
        }
      }
    }
    goto LABEL_27;
  }
  v23 = FullScreenPositioner::FullScreenViewGetsFocus((FullScreenPositioner *)((char *)this - 120), view);
  v24 = v23;
  if ( v23 >= 0 )
  {
LABEL_27:
    v19 = priority.ptr_;
    if ( priority.ptr_ )
    {
      priority.ptr_ = 0LL;
      v19->Release(v19);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x222u,
    "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    v23);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
  return v24;
}
