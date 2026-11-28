/*
 * XREFs of ?SetViewCollectionInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x18006A8D0
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006C610 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180035630 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x18006AB24 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal(
        VirtualPinnedAppsHandler *this,
        IVirtualDesktopWindowMoveManager *viewCollection)
{
  CVirtualDesktopManager **p_m_viewCollection; // rsi
  CVirtualDesktopManager *ptr; // rbx
  __int64 (__fastcall *GetCurrentDesktopInternal)(CVirtualDesktopManager *, IVirtualDesktop **); // rax
  HRESULT CurrentDesktopInternal; // eax
  HRESULT v7; // eax
  void *v8; // rcx
  __int64 result; // rax
  const wchar_t *v10; // rdx
  HRESULT v11; // eax
  _BOOL8 v12; // r8
  HRESULT v13; // eax
  void *v14; // rcx
  unsigned int v15; // edx
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+20h] [rbp-88h] BYREF
  int v17; // [rsp+28h] [rbp-80h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+30h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> views; // [rsp+38h] [rbp-70h] BYREF
  int v20; // [rsp+40h] [rbp-68h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v21; // [rsp+48h] [rbp-60h] BYREF
  ObjectArrayAdapter<IApplicationView> adapter; // [rsp+60h] [rbp-48h] BYREF
  CVirtualDesktopManager *v23; // [rsp+70h] [rbp-38h]
  ObjectArrayAdapter<IApplicationView>::Iterator v24; // [rsp+78h] [rbp-30h] BYREF
  __int64 v25; // [rsp+90h] [rbp-18h]
  void *retaddr; // [rsp+A8h] [rbp+0h]
  int pinnedByAppId; // [rsp+C0h] [rbp+18h] BYREF
  char v28; // [rsp+C8h] [rbp+20h] BYREF

  v25 = -2LL;
  v17 = 0;
  try
  {
    p_m_viewCollection = (CVirtualDesktopManager **)&this->m_viewCollection;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->m_viewCollection,
      viewCollection);
    currentDesktop.ptr_ = 0LL;
    ptr = (CVirtualDesktopManager *)this->m_desktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
    GetCurrentDesktopInternal = (__int64 (__fastcall *)(CVirtualDesktopManager *, IVirtualDesktop **))ptr->GetCurrentDesktopInternal;
    if ( GetCurrentDesktopInternal == CVirtualDesktopManager::GetCurrentDesktopInternal )
      CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(ptr, &currentDesktop.ptr_);
    else
      CurrentDesktopInternal = GetCurrentDesktopInternal(ptr, &currentDesktop.ptr_);
    if ( CurrentDesktopInternal < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0xB0u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        CurrentDesktopInternal);
    }
    else
    {
      if ( !*p_m_viewCollection )
        goto LABEL_11;
      views.ptr_ = 0LL;
      ptr = *p_m_viewCollection;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
      v7 = ptr->GetCount(ptr, (unsigned int *)&views);
      v8 = retaddr;
      if ( v7 >= 0 )
      {
        ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&adapter, views.ptr_);
        ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v21, &adapter, 0);
        ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v24, &adapter, adapter.m_count);
        v17 = 3;
        while ( 1 )
        {
          if ( v21.m_index == v24.m_index && v21.m_adapter == v24.m_adapter )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v24.m_currentObject);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v21.m_currentObject);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&views);
LABEL_11:
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
            return 0LL;
          }
          view.ptr_ = v21.m_currentObject.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
          p_m_viewCollection = (CVirtualDesktopManager **)this->m_pinnedAppIds._Mylast;
          for ( ptr = (CVirtualDesktopManager *)this->m_pinnedAppIds._Myfirst;
                ;
                ptr = (CVirtualDesktopManager *)((char *)ptr + 32) )
          {
            v23 = ptr;
            if ( ptr == (CVirtualDesktopManager *)p_m_viewCollection )
            {
              if ( this->m_visibilityPolicy.ptr_->IsViewPinned(this->m_visibilityPolicy.ptr_, view.ptr_, (bool *)&v28) )
              {
                if ( v28 )
                {
                  v13 = this->m_visibilityPolicy.ptr_->UnpinView(
                          this->m_visibilityPolicy.ptr_,
                          view.ptr_,
                          currentDesktop.ptr_);
                  v14 = retaddr;
                  if ( v13 < 0 )
                  {
                    v15 = 206;
                    goto LABEL_34;
                  }
                }
              }
              goto LABEL_15;
            }
LABEL_19:
            if ( *(_QWORD *)&ptr->gap8 < 8uLL )
              v10 = (const wchar_t *)ptr;
            else
              v10 = (const wchar_t *)ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ISuspendableVirtualDesktopManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ISuspendableVirtualDesktopManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ISuspendableVirtualDesktopManager,Microsoft::WRL::FtmBase>::Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IVirtualDesktopManagerPrivate::IVirtualDesktopManagerInternal::IUnknown::__vftable;
            v11 = view.ptr_->IsEqualByAppUserModelId(view.ptr_, v10, &v20);
            if ( v11 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0xC0u,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                v11);
              continue;
            }
            if ( v20 )
              break;
          }
          if ( !this->m_visibilityPolicy.ptr_->IsViewPinned(
                  this->m_visibilityPolicy.ptr_,
                  view.ptr_,
                  (bool *)&pinnedByAppId)
            || !(_BYTE)pinnedByAppId )
          {
            LOBYTE(v12) = 1;
            v13 = this->m_visibilityPolicy.ptr_->PinViewToAllDesktops(this->m_visibilityPolicy.ptr_, view.ptr_, v12);
            v14 = retaddr;
            if ( v13 < 0 )
            {
              v15 = 198;
LABEL_34:
              wil::details::in1diag3::_Log_Hr(
                v14,
                v15,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                v13);
            }
          }
LABEL_15:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
          ++v21.m_index;
          ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v21);
        }
      }
    }
    wil::details::in1diag3::_Throw_Hr(
      v8,
      0xB8u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      v7);
    goto LABEL_19;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0xD6u,
                           "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp");
  }
  return result;
}
