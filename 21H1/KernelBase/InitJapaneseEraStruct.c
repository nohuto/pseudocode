/*
 * XREFs of InitJapaneseEraStruct @ 0x1800D6518
 * Callers:
 *     GetCalendarInfoWorker @ 0x18001CBB0 (GetCalendarInfoWorker.c)
 *     GetPtrCalDataArray @ 0x1800CACF0 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1800D5B38 (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800D6374 (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  char *v0; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v0 = (char *)BuildCalEraFromReg();
  if ( v0 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v0, 0LL) )
      FreeCalendarEraMem(v0);
    return 0LL;
  }
  return 1009LL;
}
