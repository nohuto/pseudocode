/*
 * XREFs of ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800CF34C
 * Callers:
 *     ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z @ 0x1800CF1B0 (-SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationServi.c)
 *     ?SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@@Z @ 0x1802F2E20 (-SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiv.c)
 *     ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z @ 0x1802F2EA0 (-SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800CEE70 (-GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1800CF4C0 (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CF8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObs_ea_1800CF8E0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VObservableItem@@UISwitchItem@@UISwitchItemInternal@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF940 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CF940.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::_ApplyFilterToAllItems(SwitchItemFilteredCollection *this)
{
  int v1; // eax
  __int64 v3; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *v4; // rcx
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *, const _GUID *, void **); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *v9; // rcx
  void (*v10)(void); // rax
  HRESULT v11; // eax
  unsigned int v12; // edi
  ObservableObjectArray *ptr; // rcx
  __int64 (__fastcall *GetAt)(ObservableObjectArray *, unsigned int, const _GUID *, void **); // rax
  int v15; // eax
  int v16; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *v17; // rcx
  void (*Release)(void); // rax
  HRESULT v20; // r9d
  unsigned int v21; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int cParentItems; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+58h] [rbp+28h] BYREF

  v1 = LODWORD(this->_rgItems._celem) - 1;
  v3 = v1;
  if ( v1 < 0 )
  {
LABEL_10:
    v11 = this->_spParentSwitchItemCollection.ptr_->GetCount(this->_spParentSwitchItemCollection.ptr_, &cParentItems);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x159u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        v11);
      return v7;
    }
    v12 = 0;
    if ( !cParentItems )
      return 0LL;
    while ( 1 )
    {
      spItem.ptr_ = 0LL;
      ptr = (ObservableObjectArray *)this->_spParentSwitchItemCollection.ptr_;
      GetAt = (__int64 (__fastcall *)(ObservableObjectArray *, unsigned int, const _GUID *, void **))ptr->GetAt;
      if ( GetAt == ObservableObjectArray::GetAt )
        v15 = ObservableObjectArray::GetAt(ptr, v12, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
      else
        v15 = GetAt(ptr, v12, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
      v7 = v15;
      if ( v15 < 0 )
      {
        v21 = 349;
        goto LABEL_28;
      }
      v16 = SwitchItemFilteredCollection::_ApplyFilterToItem(this, spItem.ptr_, 1);
      v7 = v16;
      if ( v16 < 0 )
        break;
      v17 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *)spItem.ptr_;
      if ( spItem.ptr_ )
      {
        spItem.ptr_ = 0LL;
        Release = (void (*)(void))v17->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release(v17);
        else
          Release();
      }
      if ( ++v12 >= cParentItems )
        return 0LL;
    }
    v20 = v16;
    v21 = 350;
  }
  else
  {
    while ( 1 )
    {
      spItem.ptr_ = 0LL;
      v4 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *)this->_rgItems._parray[v3].ptr_;
      QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *, const _GUID *, void **))v4->QueryInterface;
      v6 = QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::QueryInterface
         ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::QueryInterface(
             v4,
             &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
             (void **)&spItem.ptr_)
         : QueryInterface(v4, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
      v7 = v6;
      if ( v6 < 0 )
        break;
      v8 = SwitchItemFilteredCollection::_ApplyFilterToItem(this, spItem.ptr_, 1);
      v7 = v8;
      if ( v8 < 0 )
      {
        v20 = v8;
        v21 = 338;
        goto LABEL_30;
      }
      v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal> *)spItem.ptr_;
      if ( spItem.ptr_ )
      {
        spItem.ptr_ = 0LL;
        v10 = (void (*)(void))v9->Release;
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ObservableItem,ISwitchItem,ISwitchItemInternal>::Release(v9);
        else
          v10();
      }
      if ( --v3 < 0 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(retaddr, 0x11u, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v6);
    v21 = 337;
LABEL_28:
    v20 = v7;
  }
LABEL_30:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return v7;
}
