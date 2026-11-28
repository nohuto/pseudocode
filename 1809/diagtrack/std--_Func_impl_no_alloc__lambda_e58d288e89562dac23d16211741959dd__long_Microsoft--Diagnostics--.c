/*
 * XREFs of std::_Func_impl_no_alloc__lambda_e58d288e89562dac23d16211741959dd__long_Microsoft::Diagnostics::IoRequest_&___ptr64_::_Move @ 0x1800058A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_e58d288e89562dac23d16211741959dd__long_Microsoft::Diagnostics::IoRequest_____ptr64_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_18026B538;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
