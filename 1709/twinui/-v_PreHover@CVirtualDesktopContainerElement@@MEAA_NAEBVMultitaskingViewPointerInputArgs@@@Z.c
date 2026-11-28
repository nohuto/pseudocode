/*
 * XREFs of ?v_PreHover@CVirtualDesktopContainerElement@@MEAA_NAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180311A50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x1802FC224 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?AllUpViewHoverSelectVirtualDesktop@MultitaskingViewTelemetry@@SAXXZ @ 0x18030FFA4 (-AllUpViewHoverSelectVirtualDesktop@MultitaskingViewTelemetry@@SAXXZ.c)
 */

char __fastcall CVirtualDesktopContainerElement::v_PreHover(
        CVirtualDesktopContainerElement *this,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IMultitaskingViewElement *ptr; // rsi
  IMultitaskingViewElement_vtbl *v4; // rbx
  MultitaskingViewPointerInputArgs *v5; // rax
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  MultitaskingViewPointerInputArgs result; // [rsp+20h] [rbp-28h] BYREF

  if ( this->_rgDesktopElements._celem > 1 )
  {
    ptr = this->_pointerTracking.spPointerOverElement.ptr_;
    if ( ptr )
    {
      v4 = ptr->__vftable;
      v5 = CMultitaskingViewElementBase::_MapArgumentsToChild(this, &result, eventArgs);
      if ( v4->PointerHover(ptr, v5) )
      {
        this->_hoverScrubModeEnabled = 1;
        MultitaskingViewTelemetry::AllUpViewHoverSelectVirtualDesktop(v6);
      }
    }
  }
  return 1;
}
