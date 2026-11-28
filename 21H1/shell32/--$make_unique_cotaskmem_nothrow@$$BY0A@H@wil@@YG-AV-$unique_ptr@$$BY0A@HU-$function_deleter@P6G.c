/*
 * XREFs of ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YG?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x69C00D61
 * Callers:
 *     ?FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z @ 0x69C01B18 (-FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

_DWORD *__fastcall wil::make_unique_cotaskmem_nothrow<int [0]>(_DWORD *a1, unsigned int a2)
{
  int v3; // edi
  _DWORD *v4; // eax
  _DWORD *v5; // ecx
  SIZE_T v7; // [esp-4h] [ebp-Ch]
  unsigned int v8; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]

  if ( a2 > 0x3FFFFFFF )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (void *)HIDWORD(v7),
      v8,
      savedregs);
    __debugbreak();
  }
  v3 = a2;
  LODWORD(v7) = 4 * a2;
  v4 = CoTaskMemAlloc(v7);
  *a1 = v4;
  if ( v4 )
  {
    v5 = &v4[v3];
    while ( v4 != v5 )
      *v4++ = 0;
  }
  return a1;
}
