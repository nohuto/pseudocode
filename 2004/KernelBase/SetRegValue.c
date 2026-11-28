/*
 * XREFs of SetRegValue @ 0x180080AFC
 * Callers:
 *     _AddMUIStringToCache @ 0x180004DE0 (_AddMUIStringToCache.c)
 *     LoadStringByReference @ 0x1800152B0 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800CBB40 (SetCurrentUserRegValue.c)
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 *     SetTwoDigitYearInfo @ 0x1800CCA48 (SetTwoDigitYearInfo.c)
 *     SetUserOverrideSparse @ 0x1800CD134 (SetUserOverrideSparse.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D72D8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
