/*
 * XREFs of ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x1803AE3CC
 * Callers:
 *     _ConvertTimeHelper @ 0x1803AE850 (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall _ConvertToSystemTime(const FILETIME *a1, char a2, _SYSTEMTIME *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  switch ( a2 )
  {
    case 1:
      if ( !FileTimeToSystemTime(a1, a3) )
        return (unsigned int)ResultFromKnownLastError();
      break;
    case 2:
      *a3 = *(_SYSTEMTIME *)&a1->dwLowDateTime;
      break;
    case 3:
      return VariantTimeToSystemTime(*(DOUBLE *)a1, a3) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned int)-2147418113;
  }
  return v3;
}
