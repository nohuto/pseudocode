/*
 * XREFs of SetRegValue @ 0x18008822C
 * Callers:
 *     _AddMUIStringToCache @ 0x1800052C0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x18002A270 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800EE480 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x1800EE508 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x1800EF388 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800EFA74 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800F9C18 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
