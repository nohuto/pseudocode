/*
 * XREFs of _ConvertTimeHelper @ 0x180473FA0
 * Callers:
 *     IPropertyStore_SetFileTime @ 0x180473D18 (IPropertyStore_SetFileTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x1804739B8 (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x1804739F0 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180473A4C (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x180473B1C (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(
        const FILETIME *pSource,
        SHTIME_FLAGS flagsSource,
        _FILETIME *pDest,
        SHTIME_FLAGS flagsDest)
{
  int v4; // ebx
  _SYSTEMTIME stSource; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  if ( flagsSource == flagsDest )
  {
    if ( (unsigned __int8)flagsSource != SHTF_FILETIME )
    {
      if ( (unsigned __int8)flagsSource == SHTF_SYSTEMTIME )
      {
        *(_OWORD *)&pDest->dwLowDateTime = *(_OWORD *)&pSource->dwLowDateTime;
        return (unsigned int)v4;
      }
      if ( (unsigned __int8)flagsSource != SHTF_VARIANTTIME )
      {
        v4 = -2147418113;
LABEL_11:
        _ClearTime(pDest, flagsDest);
        return (unsigned int)v4;
      }
    }
    *pDest = *pSource;
  }
  else
  {
    *(_QWORD *)&stSource.wYear = 0LL;
    *(_QWORD *)&stSource.wHour = 0LL;
    v4 = _ConvertToSystemTime(pSource, flagsSource, &stSource);
    if ( v4 < 0 )
      goto LABEL_11;
    v4 = _ConvertTimeZone(&stSource, flagsSource, flagsDest);
    if ( v4 < 0 )
      goto LABEL_11;
    v4 = _ConvertFromSystemTime(&stSource, pDest, flagsDest);
    if ( v4 < 0 )
      goto LABEL_11;
  }
  return (unsigned int)v4;
}
