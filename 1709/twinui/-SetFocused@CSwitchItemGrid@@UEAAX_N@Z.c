/*
 * XREFs of ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x1800D13F0
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800C1330 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800C1BA0 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800C1BE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800D12D0 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::SetFocused(CSwitchItemGrid *this, bool isFocused)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *Navigate)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, IMultitaskingViewElement *, unsigned int, NavigationType); // rax
  void (__fastcall *SetChildFocus)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChildFocus; // [rsp+40h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, isFocused);
  if ( this->_isFocused && !this->_spChildFocus.ptr_ )
  {
    Navigate = this->Navigate;
    if ( (char *)Navigate == (char *)CMultitaskingViewElementBase::Navigate )
      CMultitaskingViewElementBase::Navigate(this, &spChildFocus, 0LL, 7u, Mouse);
    else
      Navigate(this, &spChildFocus, 0LL, 7u, Mouse);
    if ( spChildFocus.ptr_ )
    {
      SetChildFocus = this->SetChildFocus;
      if ( (char *)SetChildFocus == (char *)CSwitchItemGrid::SetChildFocus )
        CSwitchItemGrid::SetChildFocus(
          this,
          (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)spChildFocus.ptr_);
      else
        ((void (__fastcall *)(CSwitchItemGrid *))SetChildFocus)(this);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChildFocus);
  }
}
