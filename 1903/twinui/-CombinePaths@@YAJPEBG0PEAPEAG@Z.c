/*
 * XREFs of ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x180436830
 * Callers:
 *     ?Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z @ 0x180411B6C (-Mtc_GetFullyQualifiedFilePath@@YAJPEAUIShellItem2@@PEBGPEAPEAG@Z.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180434E64 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 */

__int64 __fastcall CombinePaths(const wchar_t *pszBasePath, const wchar_t *pszRelativePath, wchar_t **ppszFinalPath)
{
  __int64 v5; // r8
  unsigned __int64 v7; // rax
  char *v8; // rcx
  size_t v9; // rsi
  int v10; // ebx
  unsigned __int64 v12; // [rsp+20h] [rbp-18h]

  *ppszFinalPath = 0LL;
  v5 = -1LL;
  v7 = -1LL;
  do
    ++v7;
  while ( pszBasePath[v7] );
  v8 = (char *)(v7 + 2);
  if ( v7 + 2 < v7 )
    return (unsigned int)-2147024362;
  do
    ++v5;
  while ( pszRelativePath[v5] );
  v9 = (size_t)&v8[v5];
  if ( &v8[v5] < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v10 = -2147418113;
    if ( v9 <= 0x104 )
    {
      v10 = _AllocStringWorker<CTCoAllocPolicy>(
              v8,
              (unsigned int)pszRelativePath,
              pszBasePath,
              (unsigned __int64)&v8[v5],
              v12,
              ppszFinalPath);
      if ( v10 >= 0 )
      {
        v10 = PathCchAppend(*ppszFinalPath, v9, pszRelativePath);
        if ( v10 < 0 )
        {
          CoTaskMemFree_0(*ppszFinalPath);
          *ppszFinalPath = 0LL;
        }
      }
    }
  }
  return (unsigned int)v10;
}
