/*
 * XREFs of SetRegValue @ 0x18008050C
 * Callers:
 *     _AddMUIStringToCache @ 0x180004DE0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x1800151C0 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800CBB20 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x1800CCA28 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800CD114 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D72B8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
