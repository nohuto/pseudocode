/*
 * XREFs of ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18044A3D4
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x18003503C (CVirtualDesktopManager--_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_f35851d5266f85153f06ecba01b5556c___ @ 0x180446CBC (CVirtualDesktopManager--_OnViewAdded__lambda_f35851d5266f85153f06ecba01b5556c___.c)
 *     ?MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180447D60 (-MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ViewOwnerChangedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18044A160 (-ViewOwnerChangedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18044A334 (-_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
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
__int64 __fastcall CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(
        CVirtualDesktopManager *this,
        IApplicationView *pView)
{
  unsigned int v4; // edi
  IApplicationView *ptr; // rbx
  HRESULT updated; // eax
  HRESULT v7; // esi
  unsigned int v8; // edx
  ObjectArrayAdapter<IApplicationView> adapter; // [rsp+30h] [rbp-40h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v11; // [rsp+40h] [rbp-30h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v12; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]
  Microsoft::WRL::ComPtr<IObjectArray> spOwnedWindowTreeCollection; // [rsp+A8h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+B0h] [rbp+40h] BYREF

  v4 = 0;
  spOwnedWindowTreeCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spOwnedWindowTreeCollection);
  if ( pView->EnumerateOwnershipTree(pView, (IObjectArray **)&spOwnedWindowTreeCollection) >= 0 )
  {
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(
      &adapter,
      spOwnedWindowTreeCollection.ptr_);
    ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v11, &adapter, 0);
    ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v12, &adapter, adapter.m_count);
    while ( 1 )
    {
      if ( v11.m_index == v12.m_index && v11.m_adapter == v12.m_adapter )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12.m_currentObject);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11.m_currentObject);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
        goto LABEL_12;
      }
      ptr = v11.m_currentObject.ptr_;
      view.ptr_ = v11.m_currentObject.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
      updated = this->_spVisibilityPolicy.ptr_->CopyVisibilityPolicy(this->_spVisibilityPolicy.ptr_, ptr, pView);
      v7 = updated;
      if ( updated < 0 )
        break;
      updated = CVirtualDesktopManager::_UpdateViewVisibility(this, ptr, this->_spCurrentDesktop.ptr_);
      v7 = updated;
      if ( updated < 0 )
      {
        v8 = 165;
        goto LABEL_11;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      ++v11.m_index;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v11);
    }
    v8 = 164;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      updated);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v12.m_currentObject);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v11.m_currentObject);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
    v4 = v7;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spOwnedWindowTreeCollection);
  return v4;
}
