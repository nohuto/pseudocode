/*
 * XREFs of SetRegValue @ 0x1800106A0
 * Callers:
 *     _AddMUIStringToCache @ 0x180005BB0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x1800136A0 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800C5C28 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x1800C6CEC (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800C7610 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D173C (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
