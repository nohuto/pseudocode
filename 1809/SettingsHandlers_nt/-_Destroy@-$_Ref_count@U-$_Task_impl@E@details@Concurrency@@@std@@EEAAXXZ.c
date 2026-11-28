/*
 * XREFs of ?_Destroy@?$_Ref_count@U?$_Task_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x1801188A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Ref_count<Concurrency::details::_Task_impl<unsigned char>>::_Destroy(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 16);
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
