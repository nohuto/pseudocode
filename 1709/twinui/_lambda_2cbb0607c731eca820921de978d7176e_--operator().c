/*
 * XREFs of _lambda_2cbb0607c731eca820921de978d7176e_::operator() @ 0x180446F80
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2cbb0607c731eca820921de978d7176e___::_ScopeExitFn__lambda_2cbb0607c731eca820921de978d7176e___ @ 0x180446EC8 (wil--details--ScopeExitFn__lambda_2cbb0607c731eca820921de978d7176e___--_ScopeExitFn__lambda_2cbb.c)
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180448040 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_2cbb0607c731eca820921de978d7176e_::operator()(_QWORD **a1)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*a1)[11] + 40LL))((*a1)[11], *a1[1], *a1[2]);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x18Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v1);
  return v2;
}
