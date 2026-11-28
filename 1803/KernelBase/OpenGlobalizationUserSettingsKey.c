/*
 * XREFs of OpenGlobalizationUserSettingsKey @ 0x180038880
 * Callers:
 *     CheckGroupPolicyEnabled @ 0x180005360 (CheckGroupPolicyEnabled.c)
 *     CreateTransientLocales @ 0x180006BC0 (CreateTransientLocales.c)
 *     OpenRegistryInternationalKey @ 0x18000A120 (OpenRegistryInternationalKey.c)
 *     OpenRegKeyForUser @ 0x180036E14 (OpenRegKeyForUser.c)
 *     GetUserGeoID @ 0x1800684D0 (GetUserGeoID.c)
 *     CheckRestrictedLocaleList @ 0x1800ADB78 (CheckRestrictedLocaleList.c)
 *     SetTwoDigitYearInfo @ 0x1800B0610 (SetTwoDigitYearInfo.c)
 *     SetUserLocale @ 0x1800B0C94 (SetUserLocale.c)
 *     NotifyRedirectedStringChange @ 0x1800B7670 (NotifyRedirectedStringChange.c)
 *     GetUserDefaultGeoName @ 0x1800B9E00 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800BA178 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     GetGlobalizationUserSettingsKind @ 0x180038908 (GetGlobalizationUserSettingsKind.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800BB400 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey(
        ACCESS_MASK DesiredAccess,
        __int64 a2,
        void *a3,
        _UNICODE_STRING *a4,
        PHANDLE KeyHandle)
{
  int GlobalizationUserSettingsKind; // ecx
  unsigned int v9; // edi
  int v11; // ecx
  int v12; // ecx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  if ( !KeyHandle )
    return (unsigned int)-1073741811;
  GlobalizationUserSettingsKind = GetGlobalizationUserSettingsKind();
  if ( !GlobalizationUserSettingsKind )
  {
    v9 = RtlOpenCurrentUser(DesiredAccess, KeyHandle);
    if ( a4 )
      RtlInitUnicodeString(a4, L"HKCU");
    return v9;
  }
  v11 = GlobalizationUserSettingsKind - 1;
  if ( !v11 )
    return (unsigned int)OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess);
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
      v9 = -1073741822;
    else
      v9 = -1073741595;
    if ( a4 )
    {
      *(_DWORD *)&a4->Length = 0;
      a4->Buffer = 0LL;
    }
    return v9;
  }
  if ( !a3 )
    return (unsigned int)OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess);
  *(_DWORD *)&UnicodeString.Length = 0;
  UnicodeString.Buffer = 0LL;
  if ( RtlConvertSidToUnicodeString(&UnicodeString, a3, 1u) < 0 || !UnicodeString.Length )
    return (unsigned int)OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\User\\");
  RtlAppendUnicodeToString(&DestinationString, L"\\");
  RtlAppendUnicodeStringToString(&DestinationString, &UnicodeString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = 576;
  v9 = ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  if ( a4 )
    RtlInitUnicodeString(a4, DestinationString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  if ( (v9 & 0x80000000) != 0 )
    return (unsigned int)OpenGlobalizationUserSettingsKey_ForSingleUserModel(DesiredAccess);
  return v9;
}
