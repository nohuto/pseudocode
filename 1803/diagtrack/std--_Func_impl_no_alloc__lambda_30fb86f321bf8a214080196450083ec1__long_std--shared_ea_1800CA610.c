/*
 * XREFs of std::_Func_impl_no_alloc__lambda_30fb86f321bf8a214080196450083ec1__long_std::shared_ptr_Microsoft::Diagnostics::IoRequest__&___ptr64_::_Move @ 0x1800CA610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_30fb86f321bf8a214080196450083ec1__long_std::shared_ptr_Microsoft::Diagnostics::IoRequest______ptr64_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_1801FC0F0;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
