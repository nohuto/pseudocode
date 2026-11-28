/*
 * XREFs of ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800D3614
 * Callers:
 *     ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x1800D373C (-_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1802F1FB0 (-OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1802F21D0 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x1800584B0 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005ED24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHidi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800CEC58 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CF8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObs_ea_1800CF8E0.c)
 *     ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3580 (-CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1800D3A04 (-IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCollection::_AddViewItem(SwitchItemCollection *this, IApplicationView *pView)
{
  IApplicationView_vtbl *v2; // rax
  HRESULT v5; // eax
  wil::ReportingKind v6; // edx
  bool v7; // cl
  unsigned __int64 v8; // r8
  unsigned int v9; // ebx
  SwitchItemFactory *v10; // rcx
  __int64 (__fastcall *CreateSwitchItem)(SwitchItemFactory *, IApplicationView *, const _GUID *, void **); // rax
  HRESULT SwitchItem; // eax
  HRESULT v13; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *v14; // rcx
  void (*Release)(void); // rax
  IWinRTApplicationView *v16; // rcx
  IWinRTApplicationView *ptr; // rbx
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int fRunning; // [rsp+68h] [rbp+28h] BYREF
  int fShow; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+78h] [rbp+38h] BYREF

  v2 = pView->__vftable;
  spWinRTView.ptr_ = 0LL;
  if ( v2->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView.ptr_) >= 0 )
  {
    spApp.ptr_ = 0LL;
    ptr = spWinRTView.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    if ( ptr->GetApplication(ptr, &spApp.ptr_) < 0
      || (unsigned int)ImmersiveApplicationLayout::IsDesktopApp(spApp.ptr_)
      || spApp.ptr_->IsRunning(spApp.ptr_, &fRunning) < 0
      || !fRunning )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  v5 = pView->GetShowInSwitchers(pView, &fShow);
  v9 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x96u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      v5);
    goto LABEL_13;
  }
  if ( !fShow
    || (wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::ReportUsageToService(
          v7,
          v6,
          v8),
        HolographicViewHelpers::IsApplicationViewHolographic(pView)) )
  {
LABEL_16:
    v9 = 0;
    goto LABEL_13;
  }
  spItem.ptr_ = 0LL;
  v10 = (SwitchItemFactory *)this->_spSwitchItemFactory.ptr_;
  CreateSwitchItem = (__int64 (__fastcall *)(SwitchItemFactory *, IApplicationView *, const _GUID *, void **))v10->CreateSwitchItem;
  if ( CreateSwitchItem == SwitchItemFactory::CreateSwitchItem )
    SwitchItem = SwitchItemFactory::CreateSwitchItem(
                   v10,
                   pView,
                   &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
                   (void **)&spItem.ptr_);
  else
    SwitchItem = CreateSwitchItem(v10, pView, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
  v9 = SwitchItem;
  if ( SwitchItem < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xACu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      SwitchItem);
  }
  else
  {
    v13 = ObservableObjectArray::_AddItem(this, &spItem, 0LL);
    v9 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xADu,
        "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
        v13);
  }
  v14 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *)spItem.ptr_;
  if ( spItem.ptr_ )
  {
    spItem.ptr_ = 0LL;
    Release = (void (*)(void))v14->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release(v14);
    else
      Release();
  }
LABEL_13:
  v16 = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    v16->Release(v16);
  }
  return v9;
}
