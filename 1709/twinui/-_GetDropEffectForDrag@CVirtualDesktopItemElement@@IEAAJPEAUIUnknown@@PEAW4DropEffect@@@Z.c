/*
 * XREFs of ?_GetDropEffectForDrag@CVirtualDesktopItemElement@@IEAAJPEAUIUnknown@@PEAW4DropEffect@@@Z @ 0x180304348
 * Callers:
 *     ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304CB0 (-v_OnDragOver@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitask.c)
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304D20 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_GetDropEffectForDrag(
        CVirtualDesktopItemElement *this,
        IUnknown *pSourceData,
        DropEffect *pEffect)
{
  IUnknown_vtbl *v3; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  ISwitchItem *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItem> spSwitchItem; // [rsp+38h] [rbp+10h] BYREF

  v3 = pSourceData->__vftable;
  *pEffect = Volume;
  spSwitchItem.ptr_ = 0LL;
  v6 = v3->QueryInterface(pSourceData, &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc, (void **)&spSwitchItem.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !this->_spDesktopItem.ptr_->IsSwitchItemVisibleOnDesktop(this->_spDesktopItem.ptr_, spSwitchItem.ptr_) )
      *pEffect = Scroll;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x264u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      v6);
  }
  ptr = spSwitchItem.ptr_;
  if ( spSwitchItem.ptr_ )
  {
    spSwitchItem.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v7;
}
