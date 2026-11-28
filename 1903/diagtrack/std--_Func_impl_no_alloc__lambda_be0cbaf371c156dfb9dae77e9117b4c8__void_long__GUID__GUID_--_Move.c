/*
 * XREFs of std::_Func_impl_no_alloc__lambda_be0cbaf371c156dfb9dae77e9117b4c8__void_long__GUID__GUID_::_Move @ 0x1800DD620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_be0cbaf371c156dfb9dae77e9117b4c8__void_long__GUID__GUID_::_Move(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  *a2 = off_180290328;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[1] = a1[1];
  a2[2] = a1[2];
  a1[1] = 0LL;
  a1[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  a2[3] = a1[3];
  a2[4] = a1[4];
  result = a2;
  a1[3] = 0LL;
  a1[4] = 0LL;
  return result;
}
