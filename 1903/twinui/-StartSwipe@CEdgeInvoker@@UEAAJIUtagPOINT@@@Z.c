/*
 * XREFs of ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18041BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180007AD4 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::StartSwipe(CEdgeInvoker *this, unsigned int __formal, tagPOINT pt)
{
  int *p_top; // rsi
  HRESULT updated; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v10; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_top = &this[-1]._rcMonitor.top;
  updated = CEdgeInvoker::_UpdateMonitorState((CEdgeInvoker *)((char *)this - 40));
  v8 = updated;
  if ( updated >= 0 )
  {
    v10 = *(_QWORD *)p_top;
    BYTE1(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::IEdgeUiMouseInvocation::IUnknown::__vftable) = 1;
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(int *, __int64, tagPOINT, __int64))(v10 + 56))(p_top, v7, pt, 4LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x95u, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", updated);
    return v8;
  }
}
