/*
 * XREFs of SetRegValue @ 0x180080620
 * Callers:
 *     _AddMUIStringToCache @ 0x180003DF0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x1800163E0 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800C4188 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x1800C526C (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800C5C44 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D018C (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
