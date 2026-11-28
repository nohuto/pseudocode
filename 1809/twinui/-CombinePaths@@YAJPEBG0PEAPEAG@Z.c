/*
 * XREFs of ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x18041C0B8
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x1803ED7E0 (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18041A6DC (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x18009D0AD (CoTaskMemFree_0.c)
 */

__int64 __fastcall CombinePaths(const char *a1, const WCHAR *a2, char **a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  v7 = -1LL;
  *a3 = 0LL;
  do
    ++v7;
  while ( *(_WORD *)&a1[2 * v7] );
  v8 = -1LL;
  if ( v7 + 2 >= v7 )
    v8 = v7 + 2;
  v9 = v7 + 2 < v7 ? 0x80070216 : 0;
  if ( v7 + 2 >= v7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    v11 = v8 + v10;
    if ( v11 >= v8 )
      v4 = v11;
    v9 = v11 < v8 ? 0x80070216 : 0;
    if ( v11 >= v8 )
    {
      v9 = -2147418113;
      if ( v4 <= 0x104 )
      {
        v9 = _AllocStringWorker<CTCoAllocPolicy>(v8, 2147942934LL, a1, v4, v13, a3);
        if ( v9 >= 0 )
        {
          v9 = PathCchAppend((PWSTR)*a3, v4, a2);
          if ( v9 < 0 )
          {
            CoTaskMemFree_0(*a3);
            *a3 = 0LL;
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
