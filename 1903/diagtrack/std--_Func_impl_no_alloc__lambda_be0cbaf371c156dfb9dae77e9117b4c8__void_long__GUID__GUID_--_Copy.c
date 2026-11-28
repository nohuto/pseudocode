/*
 * XREFs of std::_Func_impl_no_alloc__lambda_be0cbaf371c156dfb9dae77e9117b4c8__void_long__GUID__GUID_::_Copy @ 0x1800DCF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_be0cbaf371c156dfb9dae77e9117b4c8__void_long__GUID__GUID_::_Copy(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *a2 = off_180290328;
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
