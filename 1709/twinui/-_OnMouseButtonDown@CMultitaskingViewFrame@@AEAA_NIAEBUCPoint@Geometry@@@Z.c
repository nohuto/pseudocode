/*
 * XREFs of ?_OnMouseButtonDown@CMultitaskingViewFrame@@AEAA_NIAEBUCPoint@Geometry@@@Z @ 0x1802F4E24
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetPointerButtonForMessage@ElementHelpers@@YA?AW4PointerButton@@I@Z @ 0x180300600 (-GetPointerButtonForMessage@ElementHelpers@@YA-AW4PointerButton@@I@Z.c)
 */

bool __fastcall CMultitaskingViewFrame::_OnMouseButtonDown(
        CMultitaskingViewFrame *this,
        unsigned int msg,
        const Geometry::CPoint *pt)
{
  PointerButton PointerButtonForMessage; // eax
  IMultitaskingViewElement *ptr; // rcx
  Geometry::CPoint v8; // rdx
  MultitaskingViewPointerInputArgs eventArgs; // [rsp+20h] [rbp-28h] BYREF

  SetCapture(this->_hwnd);
  PointerButtonForMessage = ElementHelpers::GetPointerButtonForMessage(msg);
  ptr = this->_spRootElement.ptr_;
  if ( !ptr || PointerButtonForMessage == None )
    return 0;
  v8 = *pt;
  eventArgs._ptHimetric.x = 0;
  eventArgs._ptHimetric.y = 0;
  eventArgs._ptPixel = v8;
  eventArgs._inputType = 4;
  return ptr->PointerDown(ptr, PointerButtonForMessage, &eventArgs);
}
