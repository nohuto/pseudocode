/*
 * XREFs of ?UnpinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180452870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x18006AB24 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180450600 (--1VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?StartActivity@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ @ 0x1804510BC (-StartActivity@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ.c)
 *     ?Stop@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z @ 0x1804518A8 (-Stop@VirtualDesktopUnpinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtu.c)
 *     ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180453070 (-erase@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall VirtualPinnedAppsHandler::UnpinAppID(VirtualPinnedAppsHandler *this, wchar_t *appUserModelId)
{
  bool v3; // r8
  _BOOL8 v4; // rdx
  std::wstring *Mylast; // r14
  std::wstring *i; // rdi
  const wchar_t *v7; // rcx
  const char *v8; // r9
  __int64 result; // rax
  HRESULT v10; // eax
  IApplicationViewCollection *ptr; // rbx
  HRESULT v12; // eax
  IVirtualDesktopManagerPrivate *v13; // rbx
  HRESULT v14; // eax
  IApplicationView *v15; // rbx
  HRESULT v16; // eax
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+30h] [rbp-1E8h] BYREF
  int v19; // [rsp+38h] [rbp-1E0h]
  wchar_t *v20; // [rsp+40h] [rbp-1D8h]
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+48h] [rbp-1D0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+50h] [rbp-1C8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+58h] [rbp-1C0h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v24; // [rsp+60h] [rbp-1B8h] BYREF
  ObjectArrayAdapter<IApplicationView> adapter; // [rsp+78h] [rbp-1A0h] BYREF
  std::wstring *v26; // [rsp+88h] [rbp-190h]
  ObjectArrayAdapter<IApplicationView>::Iterator v27; // [rsp+90h] [rbp-188h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-170h]
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity activity; // [rsp+B0h] [rbp-168h] BYREF
  void *retaddr; // [rsp+218h] [rbp+0h]

  v28 = -2LL;
  v20 = appUserModelId;
  v19 = 0;
  try
  {
    this->m_lock.ptr_->AcquireExclusive(this->m_lock.ptr_, &exclusiveLock);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      "VirtualDesktopUnpinAppActivity",
      v3);
    activity.__vftable = (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity_vtbl *)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::`vftable';
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::StartActivity(&activity);
    if ( !this->m_viewCollection.ptr_ )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147023728);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x66u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        -2147023728);
    }
    if ( this->m_desktopManager.ptr_->AreModificationsSuspendedInternal(this->m_desktopManager.ptr_) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(Exception, -2147019873);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x67u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        -2147019873);
    }
    Mylast = this->m_pinnedAppIds._Mylast;
    for ( i = this->m_pinnedAppIds._Myfirst; ; ++i )
    {
      v26 = i;
      if ( i == Mylast )
        break;
      v7 = i->_Myres < 8 ? (const wchar_t *)i : i->_Bx._Ptr;
      if ( CompareStringOrdinal(v7, -1, v20, -1, 1) == 2 )
        break;
    }
    if ( i == this->m_pinnedAppIds._Mylast )
    {
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::~VirtualDesktopUnpinAppActivity(&activity);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
      result = 1LL;
    }
    else
    {
      LOBYTE(v4) = 1;
      v10 = this->m_registryHelpers.ptr_->RemoveValue(this->m_registryHelpers.ptr_, v4, L"PinnedApps", v20);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x6Fu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v10);
      std::vector<std::wstring>::erase(
        &this->m_pinnedAppIds,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > > *)&view,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::wstring > > >)i);
      views.ptr_ = 0LL;
      ptr = this->m_viewCollection.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      v12 = ptr->GetViewsByAppUserModelId(ptr, v20, &views.ptr_);
      if ( v12 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x73u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v12);
      currentDesktop.ptr_ = 0LL;
      v13 = this->m_desktopManager.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      v14 = v13->GetCurrentDesktopInternal(v13, &currentDesktop.ptr_);
      if ( v14 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x76u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          v14);
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&adapter, views.ptr_);
      ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v24, &adapter, 0);
      v19 = 1;
      ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v27, &adapter, adapter.m_count);
      v19 = 3;
      while ( v24.m_index != v27.m_index || v24.m_adapter != v27.m_adapter )
      {
        v15 = v24.m_currentObject.ptr_;
        view.ptr_ = v24.m_currentObject.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
        v16 = this->m_visibilityPolicy.ptr_->UnpinView(this->m_visibilityPolicy.ptr_, v15, currentDesktop.ptr_);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x79u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            v16);
        v17 = this->m_desktopManager.ptr_->ViewVisibilityUpdatedInternal(this->m_desktopManager.ptr_, v15);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x7Au,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            v17);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        ++v24.m_index;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v24);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v27.m_currentObject);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v24.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::Stop(&activity, v20, currentDesktop.ptr_);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopUnpinAppActivity::~VirtualDesktopUnpinAppActivity(&activity);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x7Fu,
                           "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                           v8);
  }
  return result;
}
