/*
 * XREFs of ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000E8B0
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000E470 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000E9D0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     ?DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z @ 0x1801F4E00 (-DiscreteInvokeForApp@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@PEAUIImmersiveApplication@@@Z.c)
 *     ?TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@PEAH@Z @ 0x1801F5DE0 (-TouchExtendedSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@P.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801F5EB0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1801F6518 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x1801F6580 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EB34 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1803F1DBC (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_AcquireInvokerForComponent(
        CEdgeUiManager *this,
        EDGEUI_COMPONENT component,
        const _GUID *riid,
        void **ppvInvoker)
{
  int v8; // ebx
  Microsoft::WRL::ComPtr<IDCompositionVisual> *v9; // r12
  IEdgeUiInvocationProvider *ptr; // r14
  const _GUID *v12; // rdx
  int Instance; // eax
  HRESULT Service; // eax
  __int64 v15; // rax
  CRefCountedObject<CAutoHandle<HBITMAP__ *> > *v16; // rbx
  const GUID *v17; // rdx
  const tagLOCAL_OBJECT_ENTRY *v18; // rcx
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v19; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spInvoker; // [rsp+88h] [rbp+48h] BYREF

  *ppvInvoker = 0LL;
  v8 = -2147024809;
  if ( (unsigned int)component <= EUICMP_ACTIONCENTER )
  {
    v9 = (Microsoft::WRL::ComPtr<IDCompositionVisual> *)(&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> >::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IImmersiveShellHookNotification,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable
                                                       + (int)component);
    if ( v9[51].ptr_ )
      return (unsigned int)v9[51].ptr_->QueryInterface(v9[51].ptr_, riid, ppvInvoker);
    ptr = this->_spInvocationProvider.ptr_;
    v8 = -2147023728;
    spInvoker.ptr_ = 0LL;
    if ( ptr )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
      Service = ptr->GetInvoker(ptr, this->_spunkSite.ptr_, component, riid, &spInvoker.ptr_);
      goto LABEL_13;
    }
    if ( component )
    {
      if ( component == EUICMP_APPBAR )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
        spInvoker.ptr_ = 0LL;
        Instance = FindObjectInListAndCallCreator(
                     v18,
                     &CLSID_AppBar,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     (void **)&spInvoker.ptr_);
        goto LABEL_11;
      }
      if ( component <= EUICMP_APPBAR )
      {
        v8 = -2147024809;
        goto LABEL_15;
      }
      if ( component <= EUICMP_TITLEBAR )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
        Instance = CEdgeInvoker_CreateInstance(component, v12, (void **)&spInvoker.ptr_);
LABEL_11:
        v8 = Instance;
        if ( Instance < 0 )
          goto LABEL_15;
        Service = IUnknown_SetSite(spInvoker.ptr_, this);
LABEL_13:
        v8 = Service;
        if ( Service < 0 )
          goto LABEL_15;
        goto LABEL_14;
      }
      if ( component != EUICMP_TABLETMODEVIEWMANAGER )
      {
        v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data1 )
          v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef.Data4;
        if ( !v15 )
        {
          v19.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_spActionCenterExperienceManager.ptr_;
          v16 = v19.ptr_;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
          v19.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)spInvoker.ptr_;
          spInvoker.ptr_ = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v19);
          v8 = 0;
LABEL_14:
          Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
            v9 + 51,
            (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spInvoker);
        }
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
        if ( v8 < 0 )
          return (unsigned int)v8;
        return (unsigned int)v9[51].ptr_->QueryInterface(v9[51].ptr_, riid, ppvInvoker);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
      v17 = &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
      v17 = (const GUID *)&SID_AllUpView;
    }
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                v17,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&spInvoker.ptr_);
    goto LABEL_13;
  }
  return (unsigned int)v8;
}
