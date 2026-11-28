/*
 * XREFs of ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z @ 0x18003A5D4
 * Callers:
 *     ?_Init@?$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B0C30 (-_Init@-$numpunct@D@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::_Maklocstr<char>(_BYTE *a1)
{
  _BYTE *v1; // rdi
  __int64 v2; // rbx
  size_t v3; // rbx
  _BYTE *result; // rax
  __int64 v5; // rcx

  v1 = a1;
  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  v3 = v2 + 1;
  result = calloc(v3, 1uLL);
  if ( !result )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
  if ( v3 )
  {
    v5 = result - v1;
    do
    {
      v1[v5] = *v1;
      ++v1;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
