/*
 * XREFs of sub_1800E9980 @ 0x1800E9980
 * Callers:
 *     sub_1800E981C @ 0x1800E981C (sub_1800E981C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1800E9980(const FILETIME *a1, char a2, _SYSTEMTIME *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  switch ( a2 )
  {
    case 1:
      if ( !FileTimeToSystemTime(a1, a3) )
        return (unsigned int)sub_180036360();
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
