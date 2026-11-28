/*
 * XREFs of wil::details::ScopeExitFn__lambda_e6cb275440c59565c9c3777978997897___::_ScopeExitFn__lambda_e6cb275440c59565c9c3777978997897___ @ 0x1802306A8
 * Callers:
 *     _DragViewEventSource::DragEnter_::_1_::dtor$0 @ 0x180230F72 (_DragViewEventSource--DragEnter_--_1_--dtor$0.c)
 *     _DragViewEventSource::DragLeave_::_1_::dtor$0 @ 0x1802310B8 (_DragViewEventSource--DragLeave_--_1_--dtor$0.c)
 *     _DragViewEventSource::DragOver_::_1_::dtor$0 @ 0x180231215 (_DragViewEventSource--DragOver_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e6cb275440c59565c9c3777978997897___::_ScopeExitFn__lambda_e6cb275440c59565c9c3777978997897___(
        _QWORD **a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 48LL))(**a1, *(unsigned int *)a1[1]);
  }
  return result;
}
