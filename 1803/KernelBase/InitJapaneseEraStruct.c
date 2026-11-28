/*
 * XREFs of InitJapaneseEraStruct @ 0x1800B9410
 * Callers:
 *     GetCalendarInfoWorker @ 0x180052410 (GetCalendarInfoWorker.c)
 *     GetCurrentJaEraIndex @ 0x18007D570 (GetCurrentJaEraIndex.c)
 *     GetPtrCalDataArray @ 0x1800AE8E0 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1800B8ABC (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800B929C (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  unsigned __int16 *v0; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v0 = BuildCalEraFromReg();
  if ( v0 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v0, 0LL) )
      FreeCalendarEraMem((char *)v0);
    return 0LL;
  }
  return 1009LL;
}
