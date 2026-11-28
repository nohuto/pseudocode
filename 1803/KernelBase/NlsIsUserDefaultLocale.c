/*
 * XREFs of NlsIsUserDefaultLocale @ 0x18000A100
 * Callers:
 *     EnumDateTime @ 0x18000705C (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180009A20 (GetNumberFormatWorker.c)
 *     LocaleNameToLCID @ 0x18005D9E0 (LocaleNameToLCID.c)
 *     DoFormatCurrency @ 0x1800B5CE8 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800B6538 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 */

_BOOL8 __fastcall NlsIsUserDefaultLocale(__int64 a1)
{
  return a1 == *(_QWORD *)(GetCurrentNlsCache() + 16);
}
