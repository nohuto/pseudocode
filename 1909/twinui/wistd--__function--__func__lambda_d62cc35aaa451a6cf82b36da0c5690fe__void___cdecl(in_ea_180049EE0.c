/*
 * XREFs of wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl(int_const_&)_::__move @ 0x180049EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall wistd::__function::__func__lambda_d62cc35aaa451a6cf82b36da0c5690fe__void___cdecl_int_const____::__move(
        __int64 a1,
        _QWORD *a2))()
{
  __int64 (__fastcall **result)(); // rax
  __int64 (__fastcall ***v3)(); // rdx
  __int64 (__fastcall ***v4)(); // rcx

  result = off_1804663D8;
  *a2 = off_1804663D8;
  v3 = (__int64 (__fastcall ***)())(a2 + 1);
  v4 = (__int64 (__fastcall ***)())(a1 + 8);
  *v3 = 0LL;
  if ( v3 != v4 )
  {
    result = *v4;
    *v3 = *v4;
    *v4 = 0LL;
  }
  return result;
}
