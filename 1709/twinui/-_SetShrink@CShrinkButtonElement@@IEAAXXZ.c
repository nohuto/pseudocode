/*
 * XREFs of ?_SetShrink@CShrinkButtonElement@@IEAAXXZ @ 0x18015E978
 * Callers:
 *     ?v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18015E8A0 (-v_LayoutChildren@CShrinkButtonElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 *     ?v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180304E90 (-v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 *     ?v_SetRenderMode@CShrinkButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180306270 (-v_SetRenderMode@CShrinkButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@.c)
 *     ?v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x18030AE30 (-v_SetRenderMode@SwitchItemThumbnailElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x18015EA4C (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 */

void __fastcall CShrinkButtonElement::_SetShrink(CShrinkButtonElement *this)
{
  double pressDownScale; // xmm6_8
  int cx; // ecx
  int cy; // eax
  Geometry::CRect rcScaled; // [rsp+30h] [rbp-38h] BYREF

  pressDownScale = DOUBLE_1_0;
  if ( CMultitaskingViewButtonElement::_CalcButtonRenderMode(this) == Down )
    pressDownScale = this->_pressDownScale;
  cx = this->_shrinkableVisualSize.cx;
  cy = this->_shrinkableVisualSize.cy;
  rcScaled.left = 0;
  rcScaled.top = 0;
  rcScaled.right = cx;
  rcScaled.bottom = cy;
  InflateRect(
    &rcScaled,
    (int)((double)cx * (pressDownScale - 1.0) * 0.5),
    (int)((double)cy * (pressDownScale - 1.0) * 0.5));
  ((void (__fastcall *)(IDCompThumbnail *, Geometry::CRect *, __int64))this->_spShrinkableVisualParent.ptr_->SetRect)(
    this->_spShrinkableVisualParent.ptr_,
    &rcScaled,
    3LL);
}
