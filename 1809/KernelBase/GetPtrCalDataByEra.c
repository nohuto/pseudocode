/*
 * XREFs of GetPtrCalDataByEra @ 0x1800C4CA0
 * Callers:
 *     GetCalendarInfoWorker @ 0x180035F80 (GetCalendarInfoWorker.c)
 * Callees:
 *     GetPtrCalDataArray @ 0x1800C4C40 (GetPtrCalDataArray.c)
 */

__int64 __fastcall GetPtrCalDataByEra(int a1, __int64 a2, unsigned int a3, __int16 a4)
{
  __int64 v7; // r8

  if ( a1 == 3 && gpapsJapaneseEraItems )
    v7 = gpapsJapaneseEraItems + 8;
  else
    v7 = GetPtrCalDataArray(a1, a2, a3) + 2;
  return GetPtrCalData(a1, a2, v7, a4 + 1);
}
