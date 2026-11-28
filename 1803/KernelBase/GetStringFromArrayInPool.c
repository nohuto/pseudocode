/*
 * XREFs of GetStringFromArrayInPool @ 0x180052E14
 * Callers:
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetCalendarInfoWorker @ 0x180052410 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoNativeDigits @ 0x1800AD3D8 (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1800AE690 (GetEraNameCountedString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2LL * *(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2);
  else
    return a1;
}
