/*
 * XREFs of NlsIsUserDefaultLocale @ 0x180019D20
 * Callers:
 *     IsValidCalendarType @ 0x180019CA4 (IsValidCalendarType.c)
 *     GetNumberFormatWorker @ 0x18006E7A4 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x18006FBA0 (LocaleNameToLCID.c)
 *     EnumDateTime @ 0x18007051C (EnumDateTime.c)
 *     DoFormatCurrency @ 0x1800F54DC (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800F5D30 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180022DC0 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache() + 16);
}
