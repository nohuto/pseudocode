/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7e33c19f20c6d9d93f589eea70268479_@@CAHPEAXHPEAPEAD1@Z @ 0x18013F0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        __int64 a2,
        const char **a3,
        char **a4)
{
  const char *v5; // rcx
  __int64 v6; // rax

  if ( (_DWORD)a2 != 1 )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x18013F0E7LL);
  }
  v5 = *a3;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  *a1 = _strtoi64(v5, 0LL, 0);
  return 0LL;
}
