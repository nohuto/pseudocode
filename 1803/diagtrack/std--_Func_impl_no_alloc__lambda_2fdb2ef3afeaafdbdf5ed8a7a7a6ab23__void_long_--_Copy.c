/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_long_::_Copy @ 0x1800C2470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_2fdb2ef3afeaafdbdf5ed8a7a7a6ab23__void_long_::_Copy(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *a2 = off_1801F8938;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v2 = a1[2];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  a2[1] = a1[1];
  a2[2] = a1[2];
  a2[3] = 0LL;
  a2[4] = 0LL;
  v3 = a1[4];
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  a2[3] = a1[3];
  a2[4] = a1[4];
  return a2;
}
