/*
 * XREFs of ?_OnMouseHover@CMultitaskingViewFrame@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1802F4F1C
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrame::_OnMouseHover(CMultitaskingViewFrame *this, const Geometry::CPoint *pt)
{
  IMultitaskingViewElement *ptr; // rcx
  Geometry::CPoint v4; // rax
  MultitaskingViewPointerInputArgs eventArgs; // [rsp+20h] [rbp-28h] BYREF

  ptr = this->_spRootElement.ptr_;
  if ( ptr )
  {
    v4 = *pt;
    eventArgs._ptHimetric.x = 0;
    eventArgs._ptHimetric.y = 0;
    eventArgs._ptPixel = v4;
    eventArgs._inputType = 4;
    ptr->PointerHover(ptr, &eventArgs);
  }
  this->_fTrackMouseHover = 0;
}
