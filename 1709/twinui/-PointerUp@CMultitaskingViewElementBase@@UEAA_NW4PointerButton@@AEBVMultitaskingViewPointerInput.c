/*
 * XREFs of ?PointerUp@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FBF70
 * Callers:
 *     ?PointerUp@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FFBC0 (-PointerUp@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInpu.c)
 *     ?PointerUp@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180306200 (-PointerUp@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 * Callees:
 *     ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ @ 0x1800BFF90 (-_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x1802FC224 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

char __fastcall CMultitaskingViewElementBase::PointerUp(
        CMultitaskingViewElementBase *this,
        PointerButton button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  char v6; // bl
  IMultitaskingViewElement *ptr; // rsi
  __int64 (__fastcall **p_PointerUp)(IMultitaskingViewElement *, _QWORD, MultitaskingViewPointerInputArgs *); // rbx
  MultitaskingViewPointerInputArgs *v9; // r8
  char v10; // al
  MultitaskingViewPointerInputArgs result; // [rsp+20h] [rbp-38h] BYREF
  Geometry::CPoint ptPixel; // [rsp+60h] [rbp+8h] BYREF

  this->PointerMove(this, eventArgs);
  v6 = 0;
  if ( this->_pointerTracking.buttonDown == button )
  {
    ptr = this->_pointerTracking.spCaptureElement.ptr_;
    if ( ptr )
    {
      p_PointerUp = (__int64 (__fastcall **)(IMultitaskingViewElement *, _QWORD, MultitaskingViewPointerInputArgs *))&ptr->PointerUp;
      v9 = CMultitaskingViewElementBase::_MapArgumentsToChild(this, &result, eventArgs);
      v10 = (*p_PointerUp)(ptr, (unsigned int)button, v9);
    }
    else
    {
      ptPixel = eventArgs->_ptPixel;
      if ( !this->HitTest(this, &ptPixel) )
      {
LABEL_7:
        CMultitaskingViewElementBase::_ResetCapture(this);
        return v6;
      }
      v10 = this->v_OnClick(this, button, eventArgs);
    }
    v6 = v10;
    goto LABEL_7;
  }
  return v6;
}
