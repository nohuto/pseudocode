/*
 * XREFs of ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803048C0
 * Callers:
 *     _lambda_10e388c4899d955c4477ca02a6124239_::operator() @ 0x180302F30 (_lambda_10e388c4899d955c4477ca02a6124239_--operator().c)
 *     ?DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z @ 0x180303610 (-DragEnding@CVirtualDesktopItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x180303E20 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180303FC0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180304228 (-_CreateOverlayVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180304550 (-_IsActiveChanged@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ @ 0x180304C80 (-v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304CB0 (-v_OnDragOver@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitask.c)
 *     ?v_OnDrop@CVirtualDesktopItemElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180304D20 (-v_OnDrop@CVirtualDesktopItemElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingV.c)
 *     ?v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180304E90 (-v_SetRenderMode@CVirtualDesktopItemElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElem.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x1803043FC (-_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 *     ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180304490 (-_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA-AUDCompThumbnailFrameInfo@@XZ.c)
 */

void __fastcall CVirtualDesktopItemElement::_UpdateThumbnailBorder(CVirtualDesktopItemElement *this)
{
  IDCompThumbnail *ptr; // r14
  IDCompThumbnail_vtbl *v3; // rdi
  DCompThumbnailFrameInfo *OuterBorderInfo; // rbx
  DCompThumbnailFrameInfo *InnerBorderInfo; // rax
  HRESULT v6; // eax
  DCompThumbnailFrameInfo v7; // [rsp+20h] [rbp-28h] BYREF
  DCompThumbnailFrameInfo result; // [rsp+2Ch] [rbp-1Ch] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  ptr = this->_spBorderVisual.ptr_;
  if ( ptr )
  {
    v3 = ptr->__vftable;
    OuterBorderInfo = CVirtualDesktopItemElement::_GetOuterBorderInfo(this, &v7);
    InnerBorderInfo = CVirtualDesktopItemElement::_GetInnerBorderInfo(this, &result);
    v6 = v3->SetFrame(ptr, InnerBorderInfo, OuterBorderInfo);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x195u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        v6);
  }
}
