/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E660
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180051020 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18049152C (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804973CC (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall StringCchCopyNExW(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        const wchar_t *pszSrc,
        unsigned __int64 cchToCopy)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r10
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  signed __int64 v10; // r10
  wchar_t *v11; // rdx
  __int64 v12; // r8
  wchar_t v13; // cx
  unsigned __int64 v14; // r11

  v6 = 0;
  if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
    v6 = -2147024809;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( cchDest )
LABEL_29:
      *pszDest = 0;
    return v6;
  }
  if ( cchToCopy >= 0x7FFFFFFF )
  {
    v6 = -2147024809;
    if ( cchDest )
      goto LABEL_29;
    return v6;
  }
  v7 = pszStatus;
  v6 = 0;
  if ( pszSrc )
    v7 = pszSrc;
  else
    cchToCopy = 0LL;
  if ( !cchDest )
  {
    if ( cchToCopy )
    {
      if ( *v7 )
      {
        v6 = -2147024774;
        if ( !pszDest )
          return (unsigned int)-2147024809;
      }
    }
    return v6;
  }
  v8 = cchToCopy - cchDest;
  v9 = cchDest;
  v10 = (char *)v7 - (char *)pszDest;
  v11 = pszDest;
  v12 = 0LL;
  while ( v8 + v9 )
  {
    v13 = *(wchar_t *)((char *)v11 + v10);
    if ( !v13 )
      break;
    *v11 = v13;
    ++v12;
    ++v11;
    if ( !--v9 )
    {
      --v11;
      v6 = -2147024774;
      --v12;
      break;
    }
  }
  v14 = cchDest - v12;
  *v11 = 0;
  if ( (v6 & 0x80000000) != 0 || v14 <= 1 || 2 * v14 <= 2 )
    return v6;
  memset_0(&pszDest[v12 + 1], 0, 2 * v14 - 2);
  return v6;
}
