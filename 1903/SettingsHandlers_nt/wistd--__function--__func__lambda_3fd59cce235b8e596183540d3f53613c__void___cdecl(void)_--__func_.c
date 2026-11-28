/*
 * XREFs of wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_ @ 0x1800691FC
 * Callers:
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_3fd59cce235b8e596183540d3f53613c__void_ @ 0x1800691C8 (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_3fd59cce235b8e59618354.c)
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::__move @ 0x180069290 (wistd--__function--__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_--__move.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = off_180242448;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[1];
  return a1;
}
