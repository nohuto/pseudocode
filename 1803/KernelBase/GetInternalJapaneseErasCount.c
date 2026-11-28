/*
 * XREFs of GetInternalJapaneseErasCount @ 0x18007D5D8
 * Callers:
 *     BuildCalEraFromReg @ 0x1800B8ABC (BuildCalEraFromReg.c)
 * Callees:
 *     GetCalendar @ 0x18000AC90 (GetCalendar.c)
 */

__int64 GetInternalJapaneseErasCount()
{
  __int64 Calendar; // rax

  Calendar = GetCalendar(0LL, 3u);
  if ( Calendar )
    return *(unsigned __int16 *)(qword_18023DE98 + 2LL * *(unsigned int *)(Calendar + 20));
  else
    return 0LL;
}
