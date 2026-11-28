/*
 * XREFs of std::_Func_impl_no_alloc__lambda_4200a358dd56afd84043ef0387963948__bool_AutoFindFile_const_&_::_Move @ 0x180019CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_4200a358dd56afd84043ef0387963948__bool_AutoFindFile_const___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180294078;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
