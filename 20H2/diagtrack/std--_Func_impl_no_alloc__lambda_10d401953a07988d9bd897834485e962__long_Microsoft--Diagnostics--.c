/*
 * XREFs of std::_Func_impl_no_alloc__lambda_10d401953a07988d9bd897834485e962__long_Microsoft::Diagnostics::IoRequest_&_::_Move @ 0x1801D6FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_10d401953a07988d9bd897834485e962__long_Microsoft::Diagnostics::IoRequest___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_1802D5238;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
