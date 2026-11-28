/*
 * XREFs of std::_Func_impl_no_alloc__lambda_991439589a93cc42babef9fff43fbc73__bool_AutoFindFile_const_&_::_Move @ 0x18019B930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_991439589a93cc42babef9fff43fbc73__bool_AutoFindFile_const___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_1802D48D8;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  return result;
}
