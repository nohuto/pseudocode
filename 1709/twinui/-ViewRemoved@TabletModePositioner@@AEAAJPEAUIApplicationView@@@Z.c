/*
 * XREFs of ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804238EC
 * Callers:
 *     ?OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180053890 (-OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?ViewMinimized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x18042369C (-ViewMinimized@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Ta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeTelemetry@@SAX$$QEAPEAUIAppLayout@@AEAPEAUIApplicationView@@$$QEAW4AppCloseMethod@@@Z @ 0x18041A850 (--$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeT.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x18041CE88 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x18041E7EC (-IsOldFullScreenView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18041E8AC (-IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z @ 0x180423010 (-TryClearFullScreenCachedAppLayout@TabletModePositioner@@AEAAXPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall TabletModePositioner::ViewRemoved(TabletModePositioner *this, IApplicationView *view)
{
  bool IsSwitcherVisible; // al
  IAppLayout *ptr; // rbx
  bool v6; // r14
  HRESULT v7; // eax
  unsigned int v8; // ebx
  IAppViewCloseOverrideBehavior *v9; // rbx
  _BOOL8 v10; // r9
  EVICT_APP_FLAGS v12; // r8d
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<IAppLayout> oldAppLayout; // [rsp+30h] [rbp-10h] BYREF
  IAppLayout *v15; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  AppCloseMethod v17; // [rsp+70h] [rbp+30h] BYREF
  IApplicationView *v18; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> layoutOp; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppViewCloseOverrideBehavior> behavior; // [rsp+88h] [rbp+48h] BYREF

  v18 = view;
  TabletModePositioner::TryClearFullScreenCachedAppLayout(this, view);
  if ( TabletModePositioner::IsOldFullScreenView(
         this,
         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)view) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_oldFullScreenView);
  }
  if ( !this->m_appLayout.ptr_->ContainsView(this->m_appLayout.ptr_, view) )
    return 0LL;
  IsSwitcherVisible = TabletModePositioner::IsSwitcherVisible(this, 15LL);
  oldAppLayout.ptr_ = 0LL;
  ptr = this->m_appLayout.ptr_;
  v6 = IsSwitcherVisible;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
  v7 = ptr->Clone(ptr, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&oldAppLayout.ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
    behavior.ptr_ = 0LL;
    layoutOp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&behavior);
    if ( this->GetAppViewCloseOverrideBehavior(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModePositionerPriv,IStartDismissalPolicy,IShellPositionerViewHandoff,IApplicationViewChangeListener,ITabletModeChangeListener,IImmersiveMonitorNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification> >,
           (IAppViewCloseOverrideBehavior **)&behavior) < 0
      || (v9 = behavior.ptr_,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp),
          LOBYTE(v10) = v6,
          v9->GetAppViewCloseOverrideOperation(v9, this->m_appLayout.ptr_, view, v10, &layoutOp.ptr_) < 0)
      || (int)TabletModePositioner::ApplyLayoutOperationHelper(this, layoutOp.ptr_) < 0 )
    {
      v12 = EAF_NOANIMATE;
      if ( v6 )
        v12 = EAF_NOANIMATE|EAF_NOMOVEFOREGROUND;
      v13 = TabletModePositioner::EvictAppHelper(this, view, v12);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x6AFu,
          "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&behavior);
        goto LABEL_16;
      }
    }
    else
    {
      v17 = Default;
      v15 = oldAppLayout.ptr_;
      TabletModeTelemetry::ReverseAppToAppSwitch<IAppLayout *,IApplicationView * &,enum AppCloseMethod>(
        &v15,
        &v18,
        &v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&layoutOp);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&behavior);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x69Eu,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    v7);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&oldAppLayout);
  return v8;
}
