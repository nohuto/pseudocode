/*
 * XREFs of InitJapaneseEraStruct @ 0x1800D0970
 * Callers:
 *     GetCalendarInfoWorker @ 0x180035F80 (GetCalendarInfoWorker.c)
 *     GetCurrentJaEraIndex @ 0x1800C4908 (GetCurrentJaEraIndex.c)
 *     GetPtrCalDataArray @ 0x1800C4C40 (GetPtrCalDataArray.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x1800CFF6C (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x1800D07CC (FreeCalendarEraMem.c)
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
