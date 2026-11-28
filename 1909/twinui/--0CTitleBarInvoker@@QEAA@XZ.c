/*
 * XREFs of ??0CTitleBarInvoker@@QEAA@XZ @ 0x1801F7ABC
 * Callers:
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x1801F7A2C (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ??0CEdgeInvoker@@QEAA@XZ @ 0x18000A724 (--0CEdgeInvoker@@QEAA@XZ.c)
 */

CTitleBarInvoker *__fastcall CTitleBarInvoker::CTitleBarInvoker(CTitleBarInvoker *this)
{
  CTitleBarInvoker *result; // rax

  CEdgeInvoker::CEdgeInvoker(this);
  *(_QWORD *)this = &CTitleBarInvoker::`vftable';
  *((_QWORD *)this + 3) = &CTitleBarInvoker::`vftable'{for `IEdgeUiInvocation'};
  *((_QWORD *)this + 4) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>'};
  *((_QWORD *)this + 5) = &CTitleBarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_QWORD *)this + 6) = &CTitleBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiSecondaryTouchInvocation>'};
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 32) = 100;
  *((_QWORD *)this + 17) = 0LL;
  return result;
}
