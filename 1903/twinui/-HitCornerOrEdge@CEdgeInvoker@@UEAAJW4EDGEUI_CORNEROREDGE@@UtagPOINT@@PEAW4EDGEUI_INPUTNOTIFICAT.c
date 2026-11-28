/*
 * XREFs of ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180007A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180007AD4 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::HitCornerOrEdge(
        CEdgeInvoker *this,
        EDGEUI_CORNEROREDGE __formal,
        tagPOINT pt,
        EDGEUI_INPUTNOTIFICATION *pInputNotification,
        int fSimulate)
{
  char *p_bottom; // rsi
  __int64 v8; // rdx
  HRESULT updated; // edi
  __int64 v10; // r8
  __int64 v11; // rax
  unsigned int v13; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_bottom = (char *)&this[-1]._rcMonitor.bottom;
  *pInputNotification = (fSimulate != 0) + 2;
  updated = CEdgeInvoker::_UpdateMonitorState((CEdgeInvoker *)((char *)this - 32));
  if ( updated < 0 )
  {
    v13 = 73;
  }
  else
  {
    if ( !fSimulate
      || BYTE1(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::IEdgeUiTouchInvocation::IUnknown::__vftable)
      || (v11 = *(_QWORD *)p_bottom,
          BYTE1(this->_rcMonitor.left) = 1,
          LOBYTE(v8) = 1,
          updated = (*(__int64 (__fastcall **)(char *, __int64, tagPOINT, __int64))(v11 + 56))(p_bottom, v8, pt, 16LL),
          updated >= 0) )
    {
      LOBYTE(v10) = fSimulate != 0;
      return (*(__int64 (__fastcall **)(char *, tagPOINT, __int64))(*(_QWORD *)p_bottom + 72LL))(p_bottom, pt, v10);
    }
    v13 = 80;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\lib\\edgeinvoker\\edgeinvoker.cpp", updated);
  return (unsigned int)updated;
}
