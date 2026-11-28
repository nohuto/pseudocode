/*
 * XREFs of ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x1800DBB24
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DB804 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CompareFileTime @ 0x1800690C0 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsValidRange(FILETIME *lpFileTime1, FILETIME *lpFileTime2)
{
  char v4; // bl

  v4 = 0;
  if ( CompareFileTime(&StateFileTime::ReservedBegin, lpFileTime1)
    && CompareFileTime(lpFileTime2, &StateFileTime::ReservedEnd) )
  {
    return CompareFileTime(lpFileTime1, lpFileTime2) <= 0;
  }
  return v4;
}
