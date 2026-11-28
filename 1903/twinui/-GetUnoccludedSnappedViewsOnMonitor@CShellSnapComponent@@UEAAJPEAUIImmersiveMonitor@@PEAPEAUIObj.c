/*
 * XREFs of ?GetUnoccludedSnappedViewsOnMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x1803B8A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C0E5C (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CShellSnapComponent::GetUnoccludedSnappedViewsOnMonitor(
        CShellSnapComponent *this,
        IImmersiveMonitor *pMonitor,
        IObjectArray **ppSnappedViews)
{
  const _GUID *v6; // rdx
  int v7; // ecx
  HRESULT Instance; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rdi
  Microsoft::WRL::ComPtr<ISnappedWindow> *v14; // rsi
  ISnappedWindow *ptr; // rbx
  HRESULT v16; // eax
  Microsoft::WRL::ComPtr<ISnappedWindow> *v17; // rcx
  unsigned __int64 i; // rdi
  const _GUID *v20; // [rsp+20h] [rbp-40h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> window; // [rsp+38h] [rbp-28h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > snappedWindows; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectCollection> views; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindowModel> windowModel; // [rsp+98h] [rbp+38h] BYREF

  *ppSnappedViews = 0LL;
  views.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&views);
  Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&views.ptr_);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    windowModel.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowModel);
    v10 = CSnappedWindowModel_CreateInstance(
            0LL,
            *(IApplicationViewCollection **)&this->gap10,
            (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable,
            Service,
            v20,
            (void **)&windowModel.ptr_);
    v9 = v10;
    if ( v10 >= 0 )
    {
      memset(&snappedWindows, 0, sizeof(snappedWindows));
      v11 = windowModel.ptr_->GetSnappedWindowsOnMonitor(windowModel.ptr_, pMonitor, Service, &snappedWindows);
      v9 = v11;
      if ( v11 >= 0 )
      {
        parray = snappedWindows._parray;
        v14 = &snappedWindows._parray[snappedWindows._celem];
        while ( parray != v14 )
        {
          window.ptr_ = parray->ptr_;
          ptr = window.ptr_;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&window);
          ptr->GetAppView(ptr, &view);
          v16 = views.ptr_->AddObject(views.ptr_, view.ptr_);
          v9 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x1D1u,
              "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&window);
            goto LABEL_16;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&window);
          ++parray;
        }
        v11 = views.ptr_->QueryInterface(
                views.ptr_,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                (void **)ppSnappedViews);
        v9 = v11;
        if ( v11 < 0 )
        {
          v12 = 468;
          goto LABEL_13;
        }
        v9 = 0;
      }
      else
      {
        v12 = 460;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          v11);
      }
LABEL_16:
      v17 = snappedWindows._parray;
      if ( snappedWindows._parray )
      {
        for ( i = 0LL; i < snappedWindows._celem; ++i )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v17[i]);
          v17 = snappedWindows._parray;
        }
        CoTaskMemFree(v17);
        snappedWindows._parray = 0LL;
      }
      snappedWindows._celem = 0LL;
      snappedWindows._celemCapacity = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1C9u,
        "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowModel);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1C1u,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&views);
  return v9;
}
