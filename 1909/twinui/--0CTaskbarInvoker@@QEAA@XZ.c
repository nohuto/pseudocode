/*
 * XREFs of ??0CTaskbarInvoker@@QEAA@XZ @ 0x18000A6CC
 * Callers:
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18000A63C (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ??0CEdgeInvoker@@QEAA@XZ @ 0x18000A724 (--0CEdgeInvoker@@QEAA@XZ.c)
 */

CTaskbarInvoker *__fastcall CTaskbarInvoker::CTaskbarInvoker(CTaskbarInvoker *this)
{
  CEdgeInvoker::CEdgeInvoker(this);
  *((_DWORD *)this + 30) = -1;
  *(_QWORD *)this = &CTaskbarInvoker::`vftable';
  *((_QWORD *)this + 3) = &CTaskbarInvoker::`vftable'{for `IEdgeUiInvocation'};
  *((_QWORD *)this + 4) = &CTaskbarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>'};
  *((_QWORD *)this + 5) = &CTaskbarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_QWORD *)this + 6) = &CTaskbarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiSecondaryTouchInvocation>'};
  return this;
}
