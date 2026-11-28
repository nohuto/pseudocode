/*
 * XREFs of ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1801F52B0
 * Callers:
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000E9D0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017CD2C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CEdgeUiManager::GetTargetApplicationFromPoint(
        CEdgeUiManager *this,
        tagPOINT ptScreen,
        int __formal,
        IImmersiveApplication **ppApp)
{
  int Service; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  int left; // eax
  int top; // eax
  int v11; // eax
  int v12; // eax
  IApplicationViewCollection *ptr; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // edi
  IObjectArray *v17; // rbx
  IApplicationView *v18; // rbx
  IWinRTApplicationView *v19; // rbx
  HRESULT v20; // eax
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> position; // [rsp+48h] [rbp-21h] BYREF
  unsigned int itemCount; // [rsp+50h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> viewRT; // [rsp+58h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> items; // [rsp+60h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> viewCollection; // [rsp+68h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+70h] [rbp+7h] BYREF
  int visible; // [rsp+78h] [rbp+Fh] BYREF
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> applicationManagerPos; // [rsp+80h] [rbp+17h] BYREF
  tagRECT workArea; // [rsp+88h] [rbp+1Fh] BYREF
  tagRECT appRect; // [rsp+98h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  *ppApp = 0LL;
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._rgInputObservers._parrayT,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&monitor.ptr_);
  v7 = Service;
  if ( Service < 0 )
  {
    v8 = 1154;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", Service);
    goto LABEL_47;
  }
  Service = monitor.ptr_->GetWorkArea(monitor.ptr_, &workArea);
  v7 = Service;
  if ( Service < 0 )
  {
    v8 = 1156;
    goto LABEL_5;
  }
  left = workArea.left;
  if ( ptScreen.x > workArea.left )
    left = ptScreen.x;
  if ( left >= workArea.right )
  {
    ptScreen.x = workArea.right;
  }
  else if ( ptScreen.x <= workArea.left )
  {
    ptScreen.x = workArea.left;
  }
  top = workArea.top;
  if ( ptScreen.y > workArea.top )
    top = ptScreen.y;
  if ( top >= workArea.bottom )
  {
    ptScreen.y = workArea.bottom;
  }
  else if ( ptScreen.y <= workArea.top )
  {
    ptScreen.y = workArea.top;
  }
  viewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
  v11 = IUnknown_QueryService(
          (IUnknown *)this[-1]._rgInputObservers._parrayT,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
          (void **)&viewCollection.ptr_);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x489u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v11);
    goto LABEL_46;
  }
  applicationManagerPos.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationManagerPos);
  v12 = IUnknown_QueryService(
          (IUnknown *)this[-1]._rgInputObservers._parrayT,
          &IID_IImmersiveApplicationManager,
          &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
          (void **)&applicationManagerPos.ptr_);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x48Cu, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v12);
    goto LABEL_45;
  }
  items.ptr_ = 0LL;
  ptr = viewCollection.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&items);
  v14 = ptr->GetViewsByZOrder(ptr, &items.ptr_);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 1167;
LABEL_26:
    wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v14);
    goto LABEL_44;
  }
  v14 = items.ptr_->GetCount(items.ptr_, &itemCount);
  v7 = v14;
  if ( v14 < 0 )
  {
    v15 = 1170;
    goto LABEL_26;
  }
  v16 = 0;
  if ( !itemCount )
  {
LABEL_43:
    v7 = -2147023728;
    goto LABEL_44;
  }
  while ( 1 )
  {
    view.ptr_ = 0LL;
    v17 = items.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    if ( v17->GetAt(v17, v16, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)&view.ptr_) >= 0 )
      break;
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    if ( ++v16 >= itemCount )
      goto LABEL_43;
  }
  position.ptr_ = 0LL;
  v18 = view.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&position);
  if ( v18->GetPosition(v18, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&position.ptr_) < 0
    || position.ptr_->GetRect(position.ptr_, &appRect) < 0
    || !PtInRect(&appRect, ptScreen) )
  {
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&position);
    goto LABEL_37;
  }
  viewRT.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
              &view,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&viewRT) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewRT);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&position);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    goto LABEL_43;
  }
  app.ptr_ = 0LL;
  v19 = viewRT.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
  v19->GetApplication(v19, &app.ptr_);
  if ( app.ptr_->IsVisible(app.ptr_, &visible) < 0 || !visible )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewRT);
    goto LABEL_36;
  }
  v20 = app.ptr_->QueryInterface(app.ptr_, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)ppApp);
  v7 = v20;
  if ( v20 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x4A8u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v20);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewRT);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&position);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
LABEL_44:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&items);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationManagerPos);
LABEL_46:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewCollection);
LABEL_47:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v7;
}
