/*
 * XREFs of ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x1803B8670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18013A7C4 (-IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x1803C051C (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x1803C05F8 (-IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetOnscreenViewsForMonitor(
        CShellSnapComponent *this,
        IImmersiveMonitor *pMonitor,
        IApplicationView *pCandidateViews,
        IObjectArray **ppOnscreenViews)
{
  IImmersiveMonitor_vtbl *v5; // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  const _GUID *v11; // rdx
  int v12; // ecx
  HRESULT Instance; // eax
  HRESULT v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rbx
  unsigned int v17; // edi
  IObjectArray *ptr; // rbx
  HRESULT v19; // eax
  unsigned int v20; // edx
  const Geometry::CRect *v21; // rdx
  bool IsSnappedWindow; // bl
  bool v23; // si
  HWND WindowForView; // rax
  HRESULT v25; // eax
  HRESULT v26; // eax
  bool isUnoccluded; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> appView; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> items; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> views; // [rsp+48h] [rbp-28h] BYREF
  unsigned int itemCount; // [rsp+50h] [rbp-20h] BYREF
  int visible; // [rsp+54h] [rbp-1Ch] BYREF
  Geometry::CRect workArea; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  *ppOnscreenViews = 0LL;
  v5 = pMonitor->__vftable;
  *(_QWORD *)&workArea.left = 0LL;
  *(_QWORD *)&workArea.right = 0LL;
  v9 = v5->GetWorkArea(pMonitor, &workArea);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xEFu, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v9);
    return v10;
  }
  views.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&views);
  Instance = CEnumerableObjectCollection::CreateInstance(v12, v11, (void **)&views.ptr_);
  v10 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF2u,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
    goto LABEL_32;
  }
  items.ptr_ = 0LL;
  if ( pCandidateViews )
  {
    appView.ptr_ = pCandidateViews;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&appView);
    appView.ptr_ = (IApplicationView *)items.ptr_;
    items.ptr_ = (IObjectArray *)pCandidateViews;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&appView);
  }
  else
  {
    v16 = *(_QWORD *)&this->gap10;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&items);
    v14 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)v16 + 32LL))(
            v16,
            &items);
    v10 = v14;
    if ( v14 < 0 )
    {
      v15 = 253;
      goto LABEL_30;
    }
  }
  v14 = items.ptr_->GetCount(items.ptr_, &itemCount);
  v10 = v14;
  if ( v14 < 0 )
  {
    v15 = 258;
LABEL_30:
    wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v14);
    goto LABEL_31;
  }
  v17 = 0;
  if ( !itemCount )
  {
LABEL_28:
    v14 = views.ptr_->QueryInterface(views.ptr_, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)ppOnscreenViews);
    v10 = v14;
    if ( v14 >= 0 )
      goto LABEL_31;
    v15 = 296;
    goto LABEL_30;
  }
  while ( 1 )
  {
    appView.ptr_ = 0LL;
    ptr = items.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appView);
    v19 = ptr->GetAt(ptr, v17, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)&appView.ptr_);
    if ( v19 < 0 )
    {
      v20 = 262;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(retaddr, v20, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v19);
      goto LABEL_26;
    }
    if ( !ApplicationViewHelpers::IsViewOnMonitor(appView.ptr_, pMonitor) )
      goto LABEL_26;
    v19 = appView.ptr_->GetVisibility(appView.ptr_, &visible);
    if ( v19 < 0 )
    {
      v20 = 265;
      goto LABEL_17;
    }
    if ( !visible )
      goto LABEL_26;
    IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(appView.ptr_, v21);
    v23 = 0;
    WindowForView = ApplicationViewHelpers::GetWindowForView(appView.ptr_);
    if ( WindowForView )
      v23 = IsZoomed(WindowForView);
    if ( !IsSnappedWindow && !v23 )
      goto LABEL_26;
    v25 = SnapLayoutHelpers::IsUnoccluded(appView.ptr_, views.ptr_, 0LL, &isUnoccluded);
    if ( v25 < 0 )
      break;
    if ( isUnoccluded )
      goto LABEL_25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appView);
    if ( !IsSnappedWindow )
      goto LABEL_28;
LABEL_27:
    if ( ++v17 >= itemCount )
      goto LABEL_28;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0x112u, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v25);
LABEL_25:
  v26 = views.ptr_->AddObject(views.ptr_, appView.ptr_);
  v10 = v26;
  if ( v26 >= 0 )
  {
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appView);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x122u, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appView);
LABEL_31:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&items);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&views);
  return v10;
}
