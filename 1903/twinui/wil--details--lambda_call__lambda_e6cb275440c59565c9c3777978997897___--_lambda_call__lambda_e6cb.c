/*
 * XREFs of wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___ @ 0x1801F1DA0
 * Callers:
 *     _DragViewEventSource::DragEnter_::_1_::dtor$0 @ 0x1801F2D55 (_DragViewEventSource--DragEnter_--_1_--dtor$0.c)
 *     _DragViewEventSource::DragLeave_::_1_::dtor$0 @ 0x1801F2ECB (_DragViewEventSource--DragLeave_--_1_--dtor$0.c)
 *     _DragViewEventSource::DragOver_::_1_::dtor$0 @ 0x1801F301B (_DragViewEventSource--DragOver_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___(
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
