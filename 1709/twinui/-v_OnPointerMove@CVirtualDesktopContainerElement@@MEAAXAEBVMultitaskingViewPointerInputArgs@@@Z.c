/*
 * XREFs of ?v_OnPointerMove@CVirtualDesktopContainerElement@@MEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803119F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x1802FC224 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?AllUpViewHoverScrubSelectVirtualDesktop@MultitaskingViewTelemetry@@SAXXZ @ 0x18030FF30 (-AllUpViewHoverScrubSelectVirtualDesktop@MultitaskingViewTelemetry@@SAXXZ.c)
 */

void __fastcall CVirtualDesktopContainerElement::v_OnPointerMove(
        CVirtualDesktopContainerElement *this,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  IMultitaskingViewElement *ptr; // rdi
  IMultitaskingViewElement_vtbl *v3; // rbx
  MultitaskingViewPointerInputArgs *v4; // rax
  wil::details::static_lazy<WindowManagementLogging> *v5; // rcx
  MultitaskingViewPointerInputArgs result; // [rsp+20h] [rbp-28h] BYREF

  if ( this->_hoverScrubModeEnabled )
  {
    ptr = this->_pointerTracking.spPointerOverElement.ptr_;
    if ( ptr )
    {
      v3 = ptr->__vftable;
      v4 = CMultitaskingViewElementBase::_MapArgumentsToChild(this, &result, eventArgs);
      v3->PointerHover(ptr, v4);
      MultitaskingViewTelemetry::AllUpViewHoverScrubSelectVirtualDesktop(v5);
    }
  }
}
