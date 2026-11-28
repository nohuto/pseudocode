/*
 * XREFs of ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x180422CE4
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x1800538F8 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x18041E428 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z @ 0x18041BC68 (-CleanupBackgroundViews@TabletModePositioner@@AEAAJPEAUIObjectArray@@W4ViewOperationFlags@@@Z.c)
 *     ?GetForegroundOperableView@TabletModePositioner@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x18041D824 (-GetForegroundOperableView@TabletModePositioner@@AEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18041D974 (-GetOperableViews@TabletModePositioner@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z.c)
 *     ?GetTopOperableView@TabletModePositioner@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@@Z @ 0x18041DBF0 (-GetTopOperableView@TabletModePositioner@@AEAAJPEAUIObjectArray@@PEAPEAUIApplicationView@@@Z.c)
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18041E18C (-InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModePositioner::SwitchToSanitizedAppLayout(
        TabletModePositioner *this,
        ViewOperationFlags operationFlags)
{
  int Service; // eax
  unsigned int v5; // ebx
  IUnknown *ptr; // rcx
  int v7; // eax
  HRESULT OperableViews; // eax
  ISnapComponent *v9; // rbx
  HRESULT v10; // eax
  HRESULT inited; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  ISnapComponent *v14; // rcx
  Microsoft::WRL::ComPtr<IObjectArray> snappedViewArray; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> topView; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ISnapComponent> snapComponent; // [rsp+48h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> operableViewArray; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositionerOperation> tabletModePositionerOperation; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+88h] [rbp+38h] BYREF

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&monitor.ptr_);
  v5 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5B6u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      Service);
    goto LABEL_24;
  }
  ptr = this->_spunkSite.ptr_;
  snapComponent.ptr_ = 0LL;
  v7 = IUnknown_QueryService(
         ptr,
         &GUID_6050560d_d11a_46ce_b59f_0418ada0b335,
         &GUID_6050560d_d11a_46ce_b59f_0418ada0b335,
         (void **)&snapComponent.ptr_);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5B9u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v7);
    goto LABEL_22;
  }
  operableViewArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&operableViewArray);
  OperableViews = TabletModePositioner::GetOperableViews(this, monitor.ptr_, &operableViewArray.ptr_);
  v5 = OperableViews;
  if ( OperableViews >= 0 )
  {
    topView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&topView);
    TabletModePositioner::GetTopOperableView(this, operableViewArray.ptr_, &topView.ptr_);
    foregroundView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
    TabletModePositioner::GetForegroundOperableView(this, &foregroundView.ptr_);
    snappedViewArray.ptr_ = 0LL;
    v9 = snapComponent.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&snappedViewArray);
    v10 = v9->GetOnscreenViewsForMonitor(v9, monitor.ptr_, operableViewArray.ptr_, &snappedViewArray.ptr_);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5CCu,
        "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        v10);
LABEL_20:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&snappedViewArray);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&foregroundView);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&topView);
      goto LABEL_21;
    }
    tabletModePositionerOperation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tabletModePositionerOperation);
    inited = TabletModePositioner::InitLayoutOperationHelper(
               this,
               &CLSID_TabletModePositionerOperation,
               &GUID_ef9dff78_5b41_4081_a5aa_407c9421d1b6,
               (void **)&tabletModePositionerOperation.ptr_);
    v5 = inited;
    if ( inited >= 0 )
    {
      inited = tabletModePositionerOperation.ptr_->CreateSanitizedLayout(
                 tabletModePositionerOperation.ptr_,
                 topView.ptr_,
                 foregroundView.ptr_,
                 snappedViewArray.ptr_,
                 (CreateSanitizedLayoutFlags)(operationFlags & 1));
      v5 = inited;
      if ( inited >= 0 )
      {
        inited = TabletModePositioner::ApplyLayoutOperationHelper(this, tabletModePositionerOperation.ptr_);
        v5 = inited;
        if ( inited >= 0 )
        {
          v13 = TabletModePositioner::CleanupBackgroundViews(this, operableViewArray.ptr_, operationFlags);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x5D9u,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              v13);
          v5 = 0;
          goto LABEL_19;
        }
        v12 = 1493;
      }
      else
      {
        v12 = 1492;
      }
    }
    else
    {
      v12 = 1488;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      inited);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tabletModePositionerOperation);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5BCu,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    OperableViews);
LABEL_21:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&operableViewArray);
LABEL_22:
  v14 = snapComponent.ptr_;
  if ( snapComponent.ptr_ )
  {
    snapComponent.ptr_ = 0LL;
    v14->Release(v14);
  }
LABEL_24:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v5;
}
