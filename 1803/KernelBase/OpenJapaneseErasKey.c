/*
 * XREFs of OpenJapaneseErasKey @ 0x1800B94A0
 * Callers:
 *     BuildCalEraFromReg @ 0x1800B8ABC (BuildCalEraFromReg.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18005A07C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 */

__int64 __fastcall OpenJapaneseErasKey(PHANDLE KeyHandle)
{
  NTSTATUS v3; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-458h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-448h] BYREF
  WCHAR SourceString[512]; // [rsp+70h] [rbp-418h] BYREF

  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") < 0
    || (int)StringCchCatW(SourceString, 512LL, (char *)L"\\Nls\\Calendars\\Japanese\\Eras") < 0 )
  {
    return 6LL;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = NtOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v3 < 0 )
  {
    *KeyHandle = 0LL;
    WriteRegistryFailureEvent((__int64)SourceString, v3);
    return 6LL;
  }
  return 0LL;
}
