/*
 * XREFs of ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18042F4CC
 * Callers:
 *     ?CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18042DBB0 (-CommitPlaceModeTap@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x18042DEE8 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180183220 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 *     ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z @ 0x18042D6C0 (-AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@.c)
 *     ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x18042DC4C (-DropLocationToArrangementAction@WindowArrangementView@@AEAA-AW4ArrangementAction@@W4DropLocatio.c)
 *     ?GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18042E044 (-GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIAp.c)
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18042F72C (-QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrange.c)
 */

__int64 __fastcall WindowArrangementView::ProcessDrop(
        WindowArrangementView *this,
        WindowArrangementViewDragData::DropLocation location)
{
  __int64 v4; // rcx
  int v5; // edi
  int Service; // eax
  IUnknown *ptr; // rcx
  int v8; // eax
  unsigned int v9; // edi
  HRESULT ArrangeView; // eax
  HRESULT v11; // eax
  ITabletModePositioner *v12; // rcx
  ITabletModePositioner *v14; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutOperationBuilder> operationBuilder; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IAppLayoutOperation> operation; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositioner> positioner; // [rsp+78h] [rbp+38h] BYREF

  v5 = WindowArrangementView::DropLocationToArrangementAction(this, location);
  if ( !v5 )
    return 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 72) + 104LL))(*(_QWORD *)(v4 + 72));
  this->m_dragVisual.ptr_->Freeze(this->m_dragVisual.ptr_);
  if ( v5 == 6 )
  {
    operation.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                (const GUID *const)&SID_AppCrusher,
                &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
                (void **)&operation.ptr_);
    if ( Service >= 0 )
      ApplicationViewHelpers::CloseView(
        this->m_dragView.ptr_,
        (IImmersiveAppCrusher *)operation.ptr_,
        (APPCRUSHER_INPUT)(this->m_source != SWAVS_EDGEINPUT),
        ACS_VISIBLE,
        ACCO_NO_FALLBACK_FOREGROUND|ACCO_FORCE|ACCO_NO_FOREGROUND_RIGHT_TRANSFER|ACCO_NO_CLOSE_ANIMATION);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x5B8u,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        Service);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
  }
  if ( this->m_mode == SWAVM_FULLSCREENMODE )
    return 0LL;
  ptr = this->_spunkSite.ptr_;
  positioner.ptr_ = 0LL;
  v8 = IUnknown_QueryService(
         ptr,
         &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
         &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
         (void **)&positioner.ptr_);
  v9 = v8;
  if ( v8 >= 0 )
  {
    operation.ptr_ = 0LL;
    if ( location != 6
      || this->m_mode == SWAVM_PLACEMODE
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation),
          WindowArrangementView::GetAppViewCloseOverrideOperation(
            this,
            positioner.ptr_,
            this->m_dragView.ptr_,
            &operation.ptr_),
          !operation.ptr_) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
      ArrangeView = WindowArrangementView::QueryArrangeView(this, this->m_dragView.ptr_, location, &operation.ptr_);
      v9 = ArrangeView;
      if ( ArrangeView < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x5D1u,
          "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          ArrangeView);
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
        goto LABEL_20;
      }
    }
    operationBuilder.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operationBuilder);
    if ( operation.ptr_->QueryInterface(
           operation.ptr_,
           &GUID_521214fe_07d7_470b_b6f3_b9d2354cae32,
           (void **)&operationBuilder) >= 0 )
      WindowArrangementView::AddTempAppVisualsToLayoutOperation(this, operationBuilder.ptr_);
    v11 = positioner.ptr_->ApplyLayoutOperation(positioner.ptr_, operation.ptr_);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5DEu,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operationBuilder);
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operationBuilder);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&operation);
    v14 = positioner.ptr_;
    if ( positioner.ptr_ )
    {
      positioner.ptr_ = 0LL;
      v14->Release(v14);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5C3u,
    "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    v8);
LABEL_20:
  v12 = positioner.ptr_;
  if ( positioner.ptr_ )
  {
    positioner.ptr_ = 0LL;
    v12->Release(v12);
  }
  return v9;
}
