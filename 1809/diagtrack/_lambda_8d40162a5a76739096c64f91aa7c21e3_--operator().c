/*
 * XREFs of _lambda_8d40162a5a76739096c64f91aa7c21e3_::operator() @ 0x1800294C8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_8d40162a5a76739096c64f91aa7c21e3__void_::_Do_call @ 0x1800297F0 (std--_Func_impl_no_alloc__lambda_8d40162a5a76739096c64f91aa7c21e3__void_--_Do_call.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_8d40162a5a76739096c64f91aa7c21e3_::operator()(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 56LL);
  try
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        30LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
        (const char *)(unsigned int)result);
      JUMPOUT(0x18002950BLL);
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x13B,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
             v3);
  }
  return result;
}
