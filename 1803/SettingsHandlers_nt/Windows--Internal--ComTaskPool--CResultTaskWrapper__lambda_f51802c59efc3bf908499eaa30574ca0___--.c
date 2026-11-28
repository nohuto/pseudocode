/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f51802c59efc3bf908499eaa30574ca0___::Run @ 0x180054580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_f51802c59efc3bf908499eaa30574ca0___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall *)(__int64)))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 8LL)
                                                                              + 8LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
             lambda_6ec2a720358684709c1d5ae0fe2cdcbf_::_lambda_invoker_cdecl_);
  if ( (int)result >= 0 )
    result = 2147483658LL;
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
