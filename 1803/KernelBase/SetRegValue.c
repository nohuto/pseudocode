/*
 * XREFs of SetRegValue @ 0x1800724B8
 * Callers:
 *     LoadStringByReference @ 0x18001A390 (LoadStringByReference.c)
 *     SetCurrentUserRegValue @ 0x1800AF7B8 (SetCurrentUserRegValue.c)
 *     SetTwoDigitYearInfo @ 0x1800B0610 (SetTwoDigitYearInfo.c)
 *     _AddMUIStringToCache @ 0x1800B7EA0 (_AddMUIStringToCache.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800BA178 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SetRegValue(HANDLE KeyHandle, const WCHAR *a2, void *a3, ULONG a4)
{
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, a2);
  return NtSetValueKey(KeyHandle, &DestinationString, 0, 1u, a3, a4);
}
