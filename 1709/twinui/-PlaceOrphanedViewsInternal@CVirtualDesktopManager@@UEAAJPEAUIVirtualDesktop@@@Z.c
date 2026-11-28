/*
 * XREFs of ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1800352F0
 * Callers:
 *     ?SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x180035260 (-SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180035448 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x18006AB24 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CVirtualDesktopManager::PlaceOrphanedViewsInternal(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pDesktop)
{
  IApplicationViewCollection *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edi
  IApplicationView *v8; // rbx
  HRESULT updated; // eax
  unsigned int v10; // edx
  ObjectArrayAdapter<IApplicationView> adapter; // [rsp+30h] [rbp-40h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v12; // [rsp+40h] [rbp-30h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v13; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> spViews; // [rsp+90h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+A0h] [rbp+30h] BYREF

  spViews.ptr_ = 0LL;
  ptr = this->_spViewCollection.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViews);
  v5 = ptr->GetViews(ptr, &spViews.ptr_);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x244u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v5);
  }
  else
  {
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&adapter, spViews.ptr_);
    ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v12, &adapter, 0);
    ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v13, &adapter, adapter.m_count);
    while ( 1 )
    {
      if ( v12.m_index == v13.m_index && v12.m_adapter == v13.m_adapter )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13.m_currentObject);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12.m_currentObject);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
        v6 = 0;
        goto LABEL_6;
      }
      v8 = v12.m_currentObject.ptr_;
      spView.ptr_ = v12.m_currentObject.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spView);
      if ( this->_spVisibilityPolicy.ptr_->IsOrphanedView(
             this->_spVisibilityPolicy.ptr_,
             v8,
             this->_spDesktopCollection.ptr_) )
      {
        updated = this->_spVisibilityPolicy.ptr_->MoveViewToDesktop(this->_spVisibilityPolicy.ptr_, v8, pDesktop);
        v6 = updated;
        if ( updated < 0 )
        {
          v10 = 585;
          goto LABEL_14;
        }
      }
      updated = CVirtualDesktopManager::_UpdateViewVisibility(this, v8, pDesktop);
      v6 = updated;
      if ( updated < 0 )
        break;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      ++v12.m_index;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v12);
    }
    v10 = 587;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      updated);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13.m_currentObject);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12.m_currentObject);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViews);
  return v6;
}
