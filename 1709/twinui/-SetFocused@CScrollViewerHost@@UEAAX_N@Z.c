/*
 * XREFs of ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x1800D72E0
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800C1330 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800C1330 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800C1BA0 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D73F0 (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollViewerHost::SetFocused(CScrollViewerHost *this, bool isFocused)
{
  void (__fastcall *SetChildFocus)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChildFocus; // [rsp+30h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, isFocused);
  if ( this->_isFocused && !this->_spChildFocus.ptr_ )
  {
    spChildFocus.ptr_ = 0LL;
    if ( Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(
           &this->_spScrollViewer,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spChildFocus) >= 0 )
    {
      SetChildFocus = this->SetChildFocus;
      if ( (char *)SetChildFocus == (char *)CMultitaskingViewElementBase::SetChildFocus )
        CMultitaskingViewElementBase::SetChildFocus(
          this,
          (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)spChildFocus.ptr_);
      else
        SetChildFocus(this, spChildFocus.ptr_);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spChildFocus);
  }
}
