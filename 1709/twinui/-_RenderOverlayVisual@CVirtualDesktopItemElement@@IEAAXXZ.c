/*
 * XREFs of ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180304638
 * Callers:
 *     _lambda_10e388c4899d955c4477ca02a6124239_::operator() @ 0x180302F30 (_lambda_10e388c4899d955c4477ca02a6124239_--operator().c)
 *     ?DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180303610 (-DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z @ 0x180303650 (-DragStarted@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x180303E20 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180304228 (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180304550 (-_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ @ 0x180304C80 (-v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304CB0 (-v_OnDragOver@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitask.c)
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304D20 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 *     ?v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180304E90 (-v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopItemElement::_RenderOverlayVisual(CVirtualDesktopItemElement *this)
{
  IDCompThumbnail *ptr; // rcx
  CVirtualDesktopItemElement *v3; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spOverlayVisual.ptr_;
  if ( ptr )
  {
    v3 = this;
    ptr->CustomPaint(
      ptr,
      (void (__fastcall *)(ID2D1DeviceContext *, const tagSIZE *, __int64))LambdaCustomPaintProc<_lambda_3af5a664789dc2c91cf59bbd873d0637_,ID2D1DeviceContext *>,
      (__int64)&v3);
  }
}
