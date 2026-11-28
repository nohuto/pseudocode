/*
 * XREFs of ?CancelSwipe@CEdgeInvoker@@UEAAJXZ @ 0x18041BCD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::CancelSwipe(CEdgeInvoker *this)
{
  if ( LOBYTE(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::IEdgeUiMouseInvocation::IUnknown::__vftable) )
    (*(void (__fastcall **)(int *, _QWORD, _QWORD, __int64))(*(_QWORD *)&this[-1]._rcMonitor.top + 56LL))(
      &this[-1]._rcMonitor.top,
      0LL,
      0LL,
      4LL);
  return 0LL;
}
