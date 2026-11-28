/*
 * XREFs of std::_Func_impl_no_alloc__lambda_d7f6c48b18fb13c7a71df1d4b1065800__void_::_Move @ 0x1800E9FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_d7f6c48b18fb13c7a71df1d4b1065800__void_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax

  *a2 = off_1802654F0;
  a2[1] = a1[1];
  a2[2] = 0LL;
  a2[3] = 0LL;
  v2 = a1[3];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  a2[2] = a1[2];
  a2[3] = a1[3];
  return a2;
}
