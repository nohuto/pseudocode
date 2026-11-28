/*
 * XREFs of ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x1803E0B0C
 * Callers:
 *     _ConvertTimeHelper @ 0x1803E1134 (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall _ConvertFromSystemTime(_SYSTEMTIME *a1, _FILETIME *a2, char a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  switch ( a3 )
  {
    case 1:
      if ( !SystemTimeToFileTime(a1, a2) )
        return (unsigned int)ResultFromKnownLastError();
      break;
    case 2:
      *(_SYSTEMTIME *)&a2->dwLowDateTime = *a1;
      break;
    case 3:
      return SystemTimeToVariantTime(a1, (DOUBLE *)a2) == 0 ? 0x80004005 : 0;
    default:
      return (unsigned int)-2147418113;
  }
  return v3;
}
