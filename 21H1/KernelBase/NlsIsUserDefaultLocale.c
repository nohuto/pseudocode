/*
 * XREFs of NlsIsUserDefaultLocale @ 0x1800185C0
 * Callers:
 *     IsValidCalendarType @ 0x180018544 (IsValidCalendarType.c)
 *     GetNumberFormatWorker @ 0x1800687A4 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x180069860 (LocaleNameToLCID.c)
 *     EnumDateTime @ 0x18006A02C (EnumDateTime.c)
 *     DoFormatCurrency @ 0x1800D2B7C (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800D33D0 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180021350 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache() + 16);
}
