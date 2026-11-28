/*
 * XREFs of ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x180473B1C
 * Callers:
 *     _ConvertTimeHelper @ 0x180473FA0 (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall _ConvertToSystemTime(const FILETIME *pSource, SHTIME_FLAGS flagsSource, _SYSTEMTIME *pstSource)
{
  unsigned int v3; // ebx

  v3 = 0;
  switch ( (unsigned __int8)flagsSource )
  {
    case SHTF_FILETIME:
      if ( !FileTimeToSystemTime(pSource, pstSource) )
        return (unsigned int)ResultFromKnownLastError();
      break;
    case SHTF_SYSTEMTIME:
      *pstSource = *(_SYSTEMTIME *)&pSource->dwLowDateTime;
      break;
    case SHTF_VARIANTTIME:
      return VariantTimeToSystemTime(*(DOUBLE *)pSource, pstSource) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned int)-2147418113;
  }
  return v3;
}
