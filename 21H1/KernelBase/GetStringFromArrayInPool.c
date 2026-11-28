/*
 * XREFs of GetStringFromArrayInPool @ 0x18001A5E8
 * Callers:
 *     GetCalendarInfoWorker @ 0x18001CBB0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoNativeDigits @ 0x1800C996C (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1800CAA90 (GetEraNameCountedString.c)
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
