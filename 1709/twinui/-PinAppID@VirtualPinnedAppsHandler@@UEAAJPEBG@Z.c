/*
 * XREFs of ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180450830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x18006A500 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x18006AB24 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x1804505B0 (--1VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?StartActivity@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ @ 0x180450F24 (-StartActivity@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ.c)
 *     ?Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z @ 0x180451254 (-Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtual.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180453100 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall VirtualPinnedAppsHandler::PinAppID(VirtualPinnedAppsHandler *this, const wchar_t *appUserModelId)
{
  bool v4; // r8
  _BOOL8 v5; // rdx
  const char *v6; // r9
  __int64 result; // rax
  HRESULT v8; // eax
  IApplicationViewCollection *ptr; // rbx
  HRESULT v10; // eax
  IVirtualDesktopManagerPrivate *v11; // rbx
  IApplicationView *v12; // rbx
  _BOOL8 v13; // r8
  HRESULT v14; // eax
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+40h] [rbp-1E8h] BYREF
  int v17; // [rsp+48h] [rbp-1E0h]
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+50h] [rbp-1D8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+58h] [rbp-1D0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+60h] [rbp-1C8h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v21; // [rsp+68h] [rbp-1C0h] BYREF
  ObjectArrayAdapter<IApplicationView> adapter; // [rsp+80h] [rbp-1A8h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v23; // [rsp+90h] [rbp-198h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-180h]
  std::wstring _Val; // [rsp+B0h] [rbp-178h] BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity activity; // [rsp+D0h] [rbp-158h] BYREF
  void *retaddr; // [rsp+228h] [rbp+0h]

  v24 = -2LL;
  v17 = 0;
  try
  {
    this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, &exclusiveLock);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "VirtualDesktopPinAppActivity",
      v4);
    activity.__vftable = (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity_vtbl *)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::`vftable';
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::StartActivity(&activity);
    if ( !this->m_viewCollection.ptr_ )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147023728);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x48u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        -2147023728);
    }
    if ( this->m_desktopManager.ptr_->AreModificationsSuspendedInternal(this->m_desktopManager.ptr_) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147019873);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x49u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        -2147019873);
    }
    if ( VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, appUserModelId) )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::~VirtualDesktopPinAppActivity(&activity);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
      result = 1LL;
    }
    else
    {
      LOBYTE(v5) = 1;
      v8 = this->m_registryHelpers.ptr_->WriteData(
             this->m_registryHelpers.ptr_,
             v5,
             L"PinnedApps",
             appUserModelId,
             4u,
             0LL,
             0LL);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x50u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v8);
      std::wstring::wstring(&_Val, appUserModelId);
      std::vector<std::wstring>::push_back(&this->m_pinnedAppIds, &_Val);
      std::wstring::_Tidy(&_Val, 1, 0LL);
      views.ptr_ = 0LL;
      ptr = this->m_viewCollection.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      v10 = ptr->GetViewsByAppUserModelId(ptr, appUserModelId, &views.ptr_);
      if ( v10 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x54u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v10);
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&adapter, views.ptr_);
      ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v21, &adapter, 0);
      ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v23, &adapter, adapter.m_count);
      v17 = 3;
      while ( v21.m_index != v23.m_index || v21.m_adapter != v23.m_adapter )
      {
        v12 = v21.m_currentObject.ptr_;
        view.ptr_ = v21.m_currentObject.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
        LOBYTE(v13) = 1;
        v14 = this->m_visibilityPolicy.ptr_->PinViewToAllDesktops(this->m_visibilityPolicy.ptr_, v12, v13);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x57u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            v14);
        v15 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, v12);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x58u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            v15);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        ++v21.m_index;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v21);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v23.m_currentObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
      currentDesktop.ptr_ = 0LL;
      v11 = this->m_desktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      v11->GetCurrentDesktopInternal(v11, &currentDesktop.ptr_);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop(
        &activity,
        appUserModelId,
        currentDesktop.ptr_);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::~VirtualDesktopPinAppActivity(&activity);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x60u,
                           "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                           v6);
  }
  return result;
}
