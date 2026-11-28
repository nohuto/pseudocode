/*
 * XREFs of GetUserGeoID @ 0x1800684D0
 * Callers:
 *     GetUserDefaultGeoName @ 0x1800B9E00 (GetUserDefaultGeoName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID v1; // edi
  const WCHAR *v2; // rsi
  int v3; // ebx
  __int64 v4; // rcx
  WCHAR *v5; // rax
  int v6; // r10d
  WCHAR *v7; // rax
  __int64 v8; // rdx
  char *v9; // r9
  WCHAR v10; // r8
  unsigned int v11; // ecx
  unsigned __int64 v12; // rdx
  __int64 v14; // rdx
  HANDLE v15; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t String[80]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+130h] [rbp+30h] BYREF
  char v22; // [rsp+530h] [rbp+430h] BYREF

  v1 = -1;
  KeyHandle = 0LL;
  if ( GeoClass == 14 )
  {
    v2 = L"Region";
  }
  else
  {
    if ( GeoClass != 16 )
      return v1;
    v2 = L"Nation";
  }
  v15 = 0LL;
  v3 = OpenGlobalizationUserSettingsKey(0x2000000u, 1LL, 0LL, &DestinationString, &v15);
  if ( v3 >= 0 )
  {
    SourceString[0] = 0;
    v4 = 512LL;
    v5 = SourceString;
    while ( *v5 )
    {
      ++v5;
      if ( !--v4 )
        goto LABEL_32;
    }
    v6 = 0;
    v7 = &SourceString[512 - v4];
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v7);
    while ( v8 )
    {
      v10 = *(WCHAR *)((char *)v7 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v7 = v10;
      --v8;
      ++v7;
      if ( !--v4 )
      {
        --v7;
        v6 = -2147024774;
        break;
      }
    }
    *v7 = 0;
    if ( v6 < 0 )
    {
LABEL_32:
      if ( v15 )
        CloseGlobalizationUserSettingsKey((char *)v15);
      goto LABEL_34;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v15;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v17 = 0;
    v3 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v15 )
      CloseGlobalizationUserSettingsKey((char *)v15);
    if ( v3 < 0 )
    {
      KeyHandle = 0LL;
      v14 = (unsigned int)v3;
    }
    else
    {
      if ( v17 != 1 )
        goto LABEL_19;
      v14 = 1073741833LL;
    }
    WriteRegistryFailureEvent(SourceString, v14);
  }
LABEL_19:
  if ( v3 )
  {
LABEL_34:
    RtlSetLastWin32Error(0x3F1u);
  }
  else
  {
    v15 = &v22;
    if ( (int)QueryRegValue(KeyHandle, v2, &v15, 0x214u, 1, 0LL) >= 0 )
    {
      v11 = *((_DWORD *)v15 + 3);
      if ( v11 > 2 )
      {
        if ( (v11 & 0xFFFFFFFE) > 0xA0 )
          v12 = 80LL;
        else
          v12 = (unsigned __int64)v11 >> 1;
        StringCchCopyW((char *)String, v12, (char *)v15 + *((unsigned int *)v15 + 2));
        v1 = _wtol(String);
      }
    }
    if ( KeyHandle )
      NtClose(KeyHandle);
  }
  return v1;
}
