/*
 * XREFs of ?v_ContinueDrag@CTitleBarInvoker@@MEAAJUtagPOINT@@@Z @ 0x1801F9590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTitleBarInvoker::v_ContinueDrag(CTitleBarInvoker *this, tagPOINT pt)
{
  IEdgeUiMouseInvocation *ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_mouseInvoker.ptr_;
  if ( !ptr )
    return 2147500037LL;
  v3 = ptr->ContinueDrag(ptr, pt);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x18Bu, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v3);
  return v4;
}
