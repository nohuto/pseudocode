/*
 * XREFs of _onexit @ 0x180111E54
 * Callers:
 *     atexit @ 0x180111EAC (atexit.c)
 * Callees:
 *     _o__crt_atexit @ 0x18011295A (_o__crt_atexit.c)
 *     _o__register_onexit_function @ 0x1801129AC (_o__register_onexit_function.c)
 */

_onexit_t __cdecl onexit(_onexit_t _Func)
{
  int v2; // eax
  int (*v3)(void); // rcx

  if ( __ROR8__(qword_1806D6240 ^ _security_cookie, _security_cookie & 0x3F) == -1LL )
    v2 = o__crt_atexit(_Func);
  else
    v2 = o__register_onexit_function(&qword_1806D6240, _Func);
  v3 = 0LL;
  if ( !v2 )
    return _Func;
  return v3;
}
