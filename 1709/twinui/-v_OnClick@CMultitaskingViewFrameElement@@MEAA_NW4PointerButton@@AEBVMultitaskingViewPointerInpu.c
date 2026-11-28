/*
 * XREFs of ?v_OnClick@CMultitaskingViewFrameElement@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FFFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?v_OnClick@CMultitaskingViewElementBase@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FC520 (-v_OnClick@CMultitaskingViewElementBase@@MEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInput.c)
 */

char __fastcall CMultitaskingViewFrameElement::v_OnClick(
        CMultitaskingViewFrameElement *this,
        unsigned int button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  Geometry::CPoint ptPixel; // [rsp+30h] [rbp+8h] BYREF

  ptPixel = eventArgs->_ptPixel;
  if ( this->HitTestForLightDismiss(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ILightDismissElementHost>,
         &ptPixel) )
  {
    return CMultitaskingViewElementBase::v_OnClick(this, button, eventArgs);
  }
  else
  {
    return 1;
  }
}
