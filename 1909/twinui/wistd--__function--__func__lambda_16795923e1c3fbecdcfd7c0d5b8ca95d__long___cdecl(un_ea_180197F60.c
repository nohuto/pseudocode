/*
 * XREFs of wistd::__function::__func__lambda_16795923e1c3fbecdcfd7c0d5b8ca95d__long___cdecl(unsigned_long)_::__move @ 0x180197F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func__lambda_16795923e1c3fbecdcfd7c0d5b8ca95d__long___cdecl_unsigned_long__::__move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rdx
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  *a2 = off_180462F30;
  v3 = a2 + 1;
  *v3 = 0LL;
  if ( v3 != v2 )
  {
    *v3 = *v2;
    *v2 = 0LL;
  }
  result = v2[1];
  v3[1] = result;
  return result;
}
