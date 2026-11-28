/*
 * XREFs of wmemset @ 0x180257738
 * Callers:
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180254C68 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall wmemset(wchar_t *_S, wchar_t _C, unsigned __int64 _N)
{
  wchar_t *v4; // rdi
  unsigned __int64 i; // rcx

  if ( _N )
  {
    v4 = _S;
    for ( i = _N; i; --i )
      *v4++ = _C;
  }
  return _S;
}
