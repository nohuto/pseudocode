/*
 * XREFs of ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x180305C10
 * Callers:
 *     ?SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180305710 (-SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180305770 (-SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180305794 (-_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ @ 0x180305E20 (-v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ.c)
 *     ?v_OnDragOver@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180305E90 (-v_OnDragOver@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaski.c)
 *     ?v_SetRenderMode@CVirtualDesktopNewElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180306050 (-v_SetRenderMode@CVirtualDesktopNewElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonEleme.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopNewElement::_RenderBackgroundVisual(CVirtualDesktopNewElement *this)
{
  IDCompThumbnail *ptr; // rcx
  CVirtualDesktopNewElement *v3; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->m_background.ptr_;
  if ( ptr )
  {
    v3 = this;
    ptr->CustomPaint(
      ptr,
      (void (__fastcall *)(ID2D1DeviceContext *, const tagSIZE *, __int64))LambdaCustomPaintProc<_lambda_776b7efa5511668a6cdd802d2d824fc3_,ID2D1DeviceContext *>,
      (__int64)&v3);
  }
}
