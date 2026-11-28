/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_::_Move @ 0x1800054B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_ce35d863aa6f20526e93246b1096e09c__void_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180296728;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
