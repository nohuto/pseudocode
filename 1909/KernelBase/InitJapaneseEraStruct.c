/*
 * XREFs of InitJapaneseEraStruct @ 0x1800CF140
 * Callers:
 *     GetCalendarInfoWorker @ 0x18003B6C0 (GetCalendarInfoWorker.c)
 *     GetCurrentJaEraIndex @ 0x1800C2F28 (GetCurrentJaEraIndex.c)
 *     GetPtrCalDataArray @ 0x1800C3260 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1800CE73C (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800CEF9C (FreeCalendarEraMem.c)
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
