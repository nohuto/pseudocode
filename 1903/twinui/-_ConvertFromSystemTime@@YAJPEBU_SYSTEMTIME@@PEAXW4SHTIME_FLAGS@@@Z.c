/*
 * XREFs of ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x18041545C
 * Callers:
 *     _ConvertTimeHelper @ 0x180415A80 (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall _ConvertFromSystemTime(_SYSTEMTIME *pstSource, _FILETIME *pDest, SHTIME_FLAGS flagsDest)
{
  unsigned int v3; // ebx

  v3 = 0;
  switch ( (unsigned __int8)flagsDest )
  {
    case SHTF_FILETIME:
      if ( !SystemTimeToFileTime(pstSource, pDest) )
        return (unsigned int)ResultFromKnownLastError();
      break;
    case SHTF_SYSTEMTIME:
      *(_SYSTEMTIME *)&pDest->dwLowDateTime = *pstSource;
      break;
    case SHTF_VARIANTTIME:
      return SystemTimeToVariantTime(pstSource, (DOUBLE *)pDest) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned int)-2147418113;
  }
  return v3;
}
