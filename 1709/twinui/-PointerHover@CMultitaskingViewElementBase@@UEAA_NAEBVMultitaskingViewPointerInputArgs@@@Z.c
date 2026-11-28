/*
 * XREFs of ?PointerHover@CMultitaskingViewElementBase@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FBD80
 * Callers:
 *     ?PointerHover@CMultitaskingViewFrameElement@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FFA10 (-PointerHover@CMultitaskingViewFrameElement@@UEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x1802FC224 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

bool __fastcall CMultitaskingViewElementBase::PointerHover(
        CMultitaskingViewElementBase *this,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  bool v4; // bl
  IMultitaskingViewElement *ptr; // rsi
  __int64 (__fastcall **p_PointerHover)(IMultitaskingViewElement *, MultitaskingViewPointerInputArgs *); // rbx
  MultitaskingViewPointerInputArgs *v7; // rax
  MultitaskingViewPointerInputArgs result; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  ((void (__fastcall *)(CMultitaskingViewElementBase *))this->PointerMove)(this);
  if ( this->_pointerTracking.buttonDown == None )
  {
    v4 = this->v_PreHover(this, eventArgs);
    if ( !v4 )
    {
      ptr = this->_pointerTracking.spPointerOverElement.ptr_;
      if ( ptr )
      {
        p_PointerHover = (__int64 (__fastcall **)(IMultitaskingViewElement *, MultitaskingViewPointerInputArgs *))&ptr->PointerHover;
        v7 = CMultitaskingViewElementBase::_MapArgumentsToChild(this, &result, eventArgs);
        return (*p_PointerHover)(ptr, v7);
      }
    }
  }
  return v4;
}
