/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000E9D0
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000E470 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801F5EB0 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000A7B0 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000E8B0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x1801F483C (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x1801F52B0 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_TryShowEdgeHint(
        CEdgeUiManager *this,
        IEdgeUiInput *pEdgeInput,
        bool fFromHint,
        bool ptLocation,
        tagPOINT fHintShown,
        IEdgeUiHint *index)
{
  IEdgeUiHint *v6; // r15
  bool v7; // si
  int v10; // eax
  _BOOL8 v11; // r9
  bool v12; // bl
  unsigned int v13; // ebx
  HWND v15; // rax
  int Service; // eax
  unsigned int v17; // edx
  IImmersiveApplication *ptr; // rbx
  HRESULT v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  IEdgeUiHint *v22; // rbx
  Microsoft::WRL::ComPtr<IEdgeUiHint> spEdgeHint; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInvocation> spEdgeUiInvocation; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> propStore; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+50h] [rbp-30h] BYREF
  CPropertyStoreHelper propStoreHelper; // [rsp+58h] [rbp-28h] BYREF
  _tagpropertykey v29; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  int propertyValue; // [rsp+C0h] [rbp+40h] BYREF
  int fFullScreen; // [rsp+C8h] [rbp+48h] BYREF

  LOBYTE(fFullScreen) = ptLocation;
  v6 = index;
  v7 = 0;
  spApp.ptr_ = 0LL;
  LOBYTE(index->__vftable) = 0;
  if ( !fFromHint )
  {
    v15 = pEdgeInput->GetListenerHwnd(pEdgeInput);
    ClientToScreen(v15, &fHintShown);
    spFullScreenManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                (const GUID *const)&SID_FullScreenManager,
                &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                (void **)&spFullScreenManager.ptr_);
    v13 = Service;
    if ( Service < 0 )
    {
      v17 = 629;
LABEL_16:
      wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", Service);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
      goto LABEL_7;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    Service = CEdgeUiManager::GetTargetApplicationFromPoint(
                (CEdgeUiManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener> > >,
                fHintShown,
                1,
                &spApp.ptr_);
    v13 = Service;
    if ( Service != -2147023728 )
    {
      if ( Service < 0 )
      {
        v17 = 635;
        goto LABEL_16;
      }
      Service = spFullScreenManager.ptr_->IsFullScreen(spFullScreenManager.ptr_, spApp.ptr_, &fFullScreen);
      v13 = Service;
      if ( Service < 0 )
      {
        v17 = 640;
        goto LABEL_16;
      }
      if ( fFullScreen )
      {
        propStore.ptr_ = 0LL;
        ptr = spApp.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
        v19 = ptr->OpenPropertyStore(
                ptr,
                IAGPS_DEFAULT,
                &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                (void **)&propStore.ptr_);
        v13 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(retaddr, 0x286u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v19);
LABEL_24:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
          goto LABEL_25;
        }
        CPropertyStoreHelper::CPropertyStoreHelper(&propStoreHelper, propStore.ptr_);
        v29 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(
               &propStoreHelper,
               &v29,
               &propertyValue) >= 0
          && propertyValue == 1 )
        {
          v7 = 1;
          v20 = pEdgeInput->GetAssignedEdge(pEdgeInput, (EDGEUI_INDEX *)&index);
          v13 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(retaddr, 0x292u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v20);
            CPropertyStoreHelper::~CPropertyStoreHelper(&propStoreHelper);
            goto LABEL_24;
          }
          spEdgeUiInvocation.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiInvocation);
          spEdgeUiInvocation.ptr_ = 0LL;
          if ( (int)CEdgeUiManager::_AcquireInvokerForComponent(
                      this,
                      (EDGEUI_COMPONENT)s_rgComponentMapForMouse[(int)index],
                      &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                      (void **)&spEdgeUiInvocation.ptr_) >= 0 )
            v7 = spEdgeUiInvocation.ptr_->IsSystemUiVisible(spEdgeUiInvocation.ptr_) == 0;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEdgeUiInvocation);
        }
        CPropertyStoreHelper::~CPropertyStoreHelper(&propStoreHelper);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&propStore);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFullScreenManager);
  }
  spEdgeHint.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeHint);
  if ( pEdgeInput->GetHint(pEdgeInput, (IEdgeUiHint **)&spEdgeHint) < 0 )
  {
    v7 = 0;
  }
  else
  {
    v10 = SHIsSameObject(this->_spCurrentHint.ptr_, spEdgeHint.ptr_);
    v12 = v10 == 0;
    if ( this->_spCurrentHint.ptr_ && (!v7 || !v10) )
      CEdgeUiManager::_HideHint(this, 0LL);
    if ( v7 && v12 )
    {
      LOBYTE(v11) = 1;
      v21 = spEdgeHint.ptr_->ShowForApp(spEdgeHint.ptr_, this->_spunkSite.ptr_, spApp.ptr_, v11);
      v13 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x2B9u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v21);
        goto LABEL_6;
      }
      v22 = spEdgeHint.ptr_;
      if ( this->_spCurrentHint.ptr_ != spEdgeHint.ptr_ )
      {
        index = spEdgeHint.ptr_;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&index);
        index = this->_spCurrentHint.ptr_;
        this->_spCurrentHint.ptr_ = v22;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&index);
      }
    }
  }
  LOBYTE(v6->__vftable) = v7;
  v13 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spEdgeHint);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  return v13;
}
