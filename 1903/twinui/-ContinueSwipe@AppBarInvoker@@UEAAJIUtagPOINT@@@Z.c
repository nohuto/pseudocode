/*
 * XREFs of ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801F70B0
 * Callers:
 *     <none>
 * Callees:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801F71EC (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::ContinueSwipe(AppBarInvoker *this, unsigned int __formal, tagPOINT ptCurrent)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d

  v3 = 0;
  v4 = abs32(
         HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiDiscreteInvocation>::IEdgeUiDiscreteInvocation::IUnknown::__vftable)
       - ptCurrent.y);
  if ( this->gap28 )
  {
    return v4 < 0xC;
  }
  else if ( v4 >= 0xC )
  {
    this->gap28 = 1;
    return (unsigned int)AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 24), Starting, EGIK_TOUCH);
  }
  return v3;
}
