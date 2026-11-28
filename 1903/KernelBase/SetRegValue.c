/*
 * XREFs of SetRegValue @ 0x18007FCC0
 * Callers:
 *     _AddMUIStringToCache @ 0x180003DF0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x1800163F0 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800C46A8 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x1800C578C (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800C6164 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D06AC (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
