/*
 * XREFs of ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180304228
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803049E0 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180304638 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803048C0 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_CreateOverlayVisual(
        CVirtualDesktopItemElement *this,
        const Geometry::CSize *size)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spOverlayVisual; // rdi
  Geometry::CSize v5; // rbx
  ISwitchThumbnailFactory *ptr; // rsi
  HRESULT v7; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]

  p_spOverlayVisual = &this->_spOverlayVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spOverlayVisual);
  v5 = *size;
  ptr = this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spOverlayVisual);
  v7 = ptr->CreateCustomPaintThumbnail(
         ptr,
         this->_spShrinkableVisual.ptr_,
         v5.tagSIZE,
         Telemetry,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         (void **)&p_spOverlayVisual->ptr_);
  if ( v7 < 0 )
  {
    v8 = 310;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      v7);
    return (unsigned int)v7;
  }
  v7 = this->_spBorderVisual.ptr_->SetZOrder(this->_spBorderVisual.ptr_, 0LL, 0);
  if ( v7 < 0 )
  {
    v8 = 311;
    goto LABEL_3;
  }
  v7 = this->_spChildrenParentVisual.ptr_->SetZOrder(this->_spChildrenParentVisual.ptr_, 0LL, 0);
  if ( v7 < 0 )
  {
    v8 = 312;
    goto LABEL_3;
  }
  CVirtualDesktopItemElement::_RenderOverlayVisual(this);
  CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
  this->_sizeOverlayVisual = *size;
  return 0LL;
}
