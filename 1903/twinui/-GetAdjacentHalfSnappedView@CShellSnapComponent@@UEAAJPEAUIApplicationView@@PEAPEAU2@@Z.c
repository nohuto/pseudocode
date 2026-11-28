/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800A06A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18003E698 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180048A60 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A7E8 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x1803BA4B0 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1803BEE40 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803C0150 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        IApplicationView *pView,
        IImmersiveApplication **ppAdjacentView)
{
  IApplicationView_vtbl *v5; // rax
  HRESULT v7; // eax
  const _GUID *v8; // r8
  HRESULT v9; // edi
  HRESULT Instance; // eax
  SnapRegion v11; // r13d
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v12; // rdi
  ITabletModeController *v13; // rsi
  ISnappedWindow *v14; // rax
  ISnappedWindow *v15; // rbx
  Microsoft::WRL::Details::ModuleBase *v16; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v17; // rcx
  bool v18; // r8
  HRESULT v19; // eax
  HRESULT v20; // eax
  __int64 v21; // rcx
  HRESULT v22; // eax
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rdi
  Microsoft::WRL::ComPtr<ISnappedWindow> *v24; // rsi
  ISnappedWindowModel *v25; // rcx
  ISnappedWindow *v26; // rcx
  IImmersiveMonitor *v27; // rcx
  ISnappedWindow *ptr; // rbx
  ISnappedWindow v30; // rax
  SnapRegion v31; // eax
  int v32; // eax
  int left; // r10d
  int right; // r8d
  Microsoft::WRL::ComPtr<IImmersiveApplication> *v35; // rbx
  Microsoft::WRL::ComPtr<ISnappedWindow> *v36; // rcx
  unsigned __int64 j; // rbx
  unsigned __int64 i; // rbx
  Microsoft::WRL::ComPtr<ISnappedWindow> adjacentWindow; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> window; // [rsp+38h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> primaryWindow; // [rsp+40h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindowModel> windowModel; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+50h] [rbp-49h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > snappedWindows; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v45; // [rsp+78h] [rbp-21h] BYREF
  Geometry::CRect edgeRect; // [rsp+80h] [rbp-19h] BYREF
  Geometry::CRect primaryRect; // [rsp+90h] [rbp-9h] BYREF
  Geometry::CRect adjacentRect; // [rsp+A0h] [rbp+7h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  *ppAdjacentView = 0LL;
  v5 = pView->__vftable;
  monitor.ptr_ = 0LL;
  v7 = v5->GetMonitor(pView, &monitor.ptr_);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x132u, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v7);
    goto LABEL_35;
  }
  primaryWindow.ptr_ = 0LL;
  Instance = CSnappedWindow::s_CreateInstance(monitor.ptr_, pView, v8, (void **)&primaryWindow.ptr_);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x135u,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
    goto LABEL_33;
  }
  v11 = primaryWindow.ptr_->GetSnapRegion(primaryWindow.ptr_);
  if ( ((v11 - 1) & 0xFFFFFFF9) == 0 )
  {
LABEL_32:
    v9 = -2147467259;
    goto LABEL_33;
  }
  v12 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
  v13 = *(ITabletModeController **)&this->gap10;
  windowModel.ptr_ = 0LL;
  *(_QWORD *)&edgeRect.left = 0LL;
  v14 = (ISnappedWindow *)operator new(0x48uLL, &std::nothrow);
  adjacentWindow.ptr_ = v14;
  v15 = v14;
  if ( v14 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> > *)v14);
    v16 = Microsoft::WRL::Details::ModuleBase::module_;
    v15->__vftable = (ISnappedWindow_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindowModel>::`vftable';
    if ( v16 )
      v16->IncrementObjectCount(v16);
    v45.ptr_ = (IImmersiveWindowManager *)v15;
    v15->__vftable = (ISnappedWindow_vtbl *)CSnappedWindowModel::`vftable';
    v15[2].__vftable = 0LL;
    v15[3].__vftable = 0LL;
    v15[4].__vftable = 0LL;
    v15[5].__vftable = 0LL;
    v15[6].__vftable = 0LL;
    v15[7].__vftable = 0LL;
    v15[8].__vftable = 0LL;
    v17 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)v15[2].__vftable;
    adjacentWindow.ptr_ = 0LL;
    if ( v17 != v12 )
    {
      if ( v12 )
      {
        (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v12->QueryInterface
         + 1))(v12);
        v17 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)v15[2].__vftable;
      }
      v15[2].__vftable = (ISnappedWindow_vtbl *)v12;
      if ( v17 )
        (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v17->QueryInterface
         + 2))(v17);
    }
    Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
      (Microsoft::WRL::ComPtr<ITabletModeController> *)&v15[3],
      v13);
    if ( v15[4].__vftable )
    {
      window.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&window);
      window.ptr_ = (ISnappedWindow *)v15[4].__vftable;
      v15[4].__vftable = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&window);
    }
    v19 = CSnappedWindowModel::_EnumSnappedWindows((CSnappedWindowModel *)v15, 2u, v18);
    v9 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x35u,
        "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&adjacentWindow);
      v15 = *(ISnappedWindow **)&edgeRect.left;
    }
    else
    {
      if ( v15 )
        v15->AddRef(v15);
      *(_QWORD *)&edgeRect.left = v15;
      if ( v15 )
      {
        v15->Release(v15);
        v15 = *(ISnappedWindow **)&edgeRect.left;
      }
      v9 = 0;
    }
    if ( v9 >= 0 )
    {
      v20 = v15->QueryInterface(v15, &GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06, (void **)&windowModel.ptr_);
      v9 = v20;
      if ( v20 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xA6u,
          "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
          v20);
      v21 = *(_QWORD *)&edgeRect.left;
      if ( *(_QWORD *)&edgeRect.left )
      {
        *(_QWORD *)&edgeRect.left = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      goto LABEL_25;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&adjacentWindow);
    v9 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0xA5u, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgeRect);
LABEL_25:
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x141u, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v9);
  }
  else
  {
    memset(&snappedWindows, 0, sizeof(snappedWindows));
    v22 = windowModel.ptr_->GetSnappedWindowsOnMonitor(windowModel.ptr_, monitor.ptr_, User, &snappedWindows);
    v9 = v22;
    if ( v22 >= 0 )
    {
      parray = snappedWindows._parray;
      v24 = &snappedWindows._parray[snappedWindows._celem];
      while ( parray != v24 )
      {
        window.ptr_ = parray->ptr_;
        ptr = window.ptr_;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&window);
        if ( !(unsigned int)SHIsSameObject(ptr, primaryWindow.ptr_) )
        {
          adjacentWindow.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&adjacentWindow);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&window);
          v30.__vftable = ptr->__vftable;
          adjacentWindow.ptr_ = ptr;
          v31 = v30.GetSnapRegion(ptr);
          if ( SnapLayoutHelpers::HasComplementaryVerticalEdge(v11, v31, (SnapLayoutHelpers::Edge *)&edgeRect) )
          {
            if ( (primaryWindow.ptr_->GetExtendedFramePosition(primaryWindow.ptr_, &primaryRect),
                  ptr->GetExtendedFramePosition(ptr, &adjacentRect),
                  v32 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(pView),
                  left = edgeRect.left,
                  right = primaryRect.left,
                  edgeRect.left == 2)
              && primaryRect.right - (adjacentRect.left - v32) <= (unsigned int)(2 * v32)
              || edgeRect.left == 3 && primaryRect.left - (adjacentRect.right - v32) <= (unsigned int)(2 * v32) )
            {
              edgeRect = primaryRect;
              if ( left == 2 )
                right = primaryRect.right;
              edgeRect.right = right;
              edgeRect.left = right;
              InflateRect(&edgeRect, 1, 0);
              if ( !CShellSnapComponent::_IsEdgeCompletelyOccluded(
                      (CShellSnapComponent *)((char *)this - 96),
                      &edgeRect,
                      primaryWindow.ptr_,
                      ptr) )
              {
                v35 = (Microsoft::WRL::ComPtr<IImmersiveApplication> *)ptr->GetAppView(
                                                                         ptr,
                                                                         (Microsoft::WRL::ComPtr<IApplicationView> *)&v45);
                Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v35);
                *ppAdjacentView = v35->ptr_;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&adjacentWindow);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&window);
                v9 = 0;
                goto LABEL_57;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&adjacentWindow);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&window);
              break;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&adjacentWindow);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&window);
        ++parray;
      }
      if ( snappedWindows._parray )
      {
        for ( i = 0LL; i < snappedWindows._celem; ++i )
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&snappedWindows._parray[i]);
        CoTaskMemFree(snappedWindows._parray);
        snappedWindows._parray = 0LL;
      }
      v25 = windowModel.ptr_;
      snappedWindows._celem = 0LL;
      snappedWindows._celemCapacity = 0LL;
      if ( windowModel.ptr_ )
      {
        windowModel.ptr_ = 0LL;
        v25->Release(v25);
      }
      goto LABEL_32;
    }
    wil::details::in1diag3::Return_Hr(retaddr, 0x144u, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v22);
LABEL_57:
    v36 = snappedWindows._parray;
    if ( snappedWindows._parray )
    {
      for ( j = 0LL; j < snappedWindows._celem; ++j )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v36[j]);
        v36 = snappedWindows._parray;
      }
      CoTaskMemFree(v36);
      snappedWindows._parray = 0LL;
    }
    snappedWindows._celem = 0LL;
    snappedWindows._celemCapacity = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowModel);
LABEL_33:
  v26 = primaryWindow.ptr_;
  if ( primaryWindow.ptr_ )
  {
    primaryWindow.ptr_ = 0LL;
    v26->Release(v26);
  }
LABEL_35:
  v27 = monitor.ptr_;
  if ( monitor.ptr_ )
  {
    monitor.ptr_ = 0LL;
    v27->Release(v27);
  }
  return (unsigned int)v9;
}
