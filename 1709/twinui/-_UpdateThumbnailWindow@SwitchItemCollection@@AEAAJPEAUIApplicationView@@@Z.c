/*
 * XREFs of ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F2274
 * Callers:
 *     ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1802F1FB0 (-OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ObservableProperty@PEAUHWND__@@@@QEAAAEBQEAUHWND__@@AEBQEAU1@@Z @ 0x180161698 (--4-$ObservableProperty@PEAUHWND__@@@@QEAAAEBQEAUHWND__@@AEBQEAU1@@Z.c)
 *     ?_FindExistingItem@SwitchItemCollection@@AEAA?AV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUIApplicationView@@@Z @ 0x1802F2060 (-_FindExistingItem@SwitchItemCollection@@AEAA-AV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUI.c)
 */

__int64 __fastcall SwitchItemCollection::_UpdateThumbnailWindow(SwitchItemCollection *this, IApplicationView *pView)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  ObservableProperty<HWND__ *> *v6; // rax
  ISwitchItem *ptr; // rcx
  HWND__ *hwndThumbnail[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItem> spSwitchItem; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spExisting; // [rsp+58h] [rbp+20h] BYREF

  SwitchItemCollection::_FindExistingItem(this, &spExisting, pView);
  if ( !spExisting.ptr_ )
  {
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCAu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      -2147418113);
    goto LABEL_11;
  }
  spSwitchItem.ptr_ = 0LL;
  v4 = spExisting.ptr_->QueryInterface(
         spExisting.ptr_,
         &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
         (void **)&spSwitchItem);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = 205;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      v4);
    goto LABEL_9;
  }
  v4 = pView->GetThumbnailWindow(pView, hwndThumbnail);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = 208;
    goto LABEL_7;
  }
  v6 = spSwitchItem.ptr_->GetWindowForThumbnail(spSwitchItem.ptr_);
  ObservableProperty<HWND__ *>::operator=(v6, hwndThumbnail);
  v3 = 0;
LABEL_9:
  ptr = spSwitchItem.ptr_;
  if ( spSwitchItem.ptr_ )
  {
    spSwitchItem.ptr_ = 0LL;
    ptr->Release(ptr);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spExisting);
  return v3;
}
