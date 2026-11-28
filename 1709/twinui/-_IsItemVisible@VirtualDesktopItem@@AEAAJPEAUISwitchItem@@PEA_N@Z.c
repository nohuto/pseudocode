/*
 * XREFs of ?_IsItemVisible@VirtualDesktopItem@@AEAAJPEAUISwitchItem@@PEA_N@Z @ 0x1802FA618
 * Callers:
 *     ?IsSwitchItemVisibleOnDesktop@VirtualDesktopItem@@UEAA_NPEAUISwitchItem@@@Z @ 0x1802FA4F0 (-IsSwitchItemVisibleOnDesktop@VirtualDesktopItem@@UEAA_NPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItem::_IsItemVisible(VirtualDesktopItem *this, ISwitchItem *pItem, bool *pVisible)
{
  int v6; // eax
  int v7; // ebx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  IVirtualDesktop *ptr; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> *v11; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int isVisible; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItem; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v16; // [rsp+58h] [rbp+20h] BYREF

  spSwitchItem.ptr_ = 0LL;
  *pVisible = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItem);
  v6 = pItem->QueryInterface(pItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&spSwitchItem);
  v7 = v6;
  if ( v6 >= 0 )
  {
    ptr = this->_spVirtualDesktop.ptr_;
    v11 = spSwitchItem.ptr_->GetApplicationView(spSwitchItem.ptr_, &v16);
    v7 = ptr->IsViewVisible(ptr, v11->ptr_, &isVisible);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    if ( v7 >= 0 )
    {
      v7 = 0;
      *pVisible = isVisible != 0;
      goto LABEL_7;
    }
    v8 = v7;
    v9 = 83;
  }
  else
  {
    v8 = v6;
    v9 = 80;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
    v8);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItem);
  return (unsigned int)v7;
}
