/*
 * XREFs of GetStringFromArrayInPool @ 0x18003D1F4
 * Callers:
 *     GetCalendarInfoWorker @ 0x180035F80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoNativeDigits @ 0x1800C3990 (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1800C4980 (GetEraNameCountedString.c)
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
