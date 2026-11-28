/*
 * XREFs of NlsIsUserDefaultLocale @ 0x1800186B0
 * Callers:
 *     IsValidCalendarType @ 0x180018634 (IsValidCalendarType.c)
 *     GetNumberFormatWorker @ 0x180068D64 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x180069E20 (LocaleNameToLCID.c)
 *     EnumDateTime @ 0x18006A5EC (EnumDateTime.c)
 *     DoFormatCurrency @ 0x1800D2B9C (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800D33F0 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180021750 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache() + 16);
}
