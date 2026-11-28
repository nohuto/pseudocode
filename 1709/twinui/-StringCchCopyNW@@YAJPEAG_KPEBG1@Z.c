/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800CD580
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18015F4F8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x1801D77B0 (-GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18021A270 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027E47C (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNW(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        const wchar_t *pszSrc,
        unsigned __int64 cchToCopy)
{
  int v4; // r10d
  __int64 v5; // r9
  signed __int64 v6; // r8
  wchar_t v7; // ax

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !cchDest )
      return (unsigned int)v4;
    goto LABEL_11;
  }
  if ( cchToCopy <= 0x7FFFFFFE )
  {
    v4 = 0;
    if ( cchDest )
    {
      v5 = cchToCopy - cchDest;
      v6 = (char *)pszSrc - (char *)pszDest;
      while ( v5 + cchDest )
      {
        v7 = *(wchar_t *)((char *)pszDest + v6);
        if ( !v7 )
          break;
        *pszDest++ = v7;
        if ( !--cchDest )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      --pszDest;
      v4 = -2147024774;
    }
LABEL_11:
    *pszDest = 0;
    return (unsigned int)v4;
  }
  *pszDest = 0;
  return 2147942487LL;
}
