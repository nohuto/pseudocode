/*
 * XREFs of wil::details::lambda_call__lambda_e6cb275440c59565c9c3777978997897___::_lambda_call__lambda_e6cb275440c59565c9c3777978997897___ @ 0x18017C7B8
 * Callers:
 *     _DragViewEventSource::DragEnter_::_1_::dtor$0 @ 0x18017D67E (_DragViewEventSource--DragEnter_--_1_--dtor$0.c)
 *     _DragViewEventSource::DragLeave_::_1_::dtor$0 @ 0x18017D80A (_DragViewEventSource--DragLeave_--_1_--dtor$0.c)
 *     _DragViewEventSource::DragOver_::_1_::dtor$0 @ 0x18017D9B6 (_DragViewEventSource--DragOver_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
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
