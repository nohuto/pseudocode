/*
 * XREFs of wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_80ec8c40286ee82205e16a8d0ef0c51c___ @ 0x1800AC0F8
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x1800814D4 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_80ec8c40286ee82205e16a8d0ef0c51c___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  a1[13] = 0LL;
  *a1 = off_18045F720;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[1];
  result = a1;
  a1[13] = a1;
  return result;
}
