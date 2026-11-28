/*
 * XREFs of GetUserGeoID @ 0x18001F040
 * Callers:
 *     GetUserDefaultGeoName @ 0x1800D13C0 (GetUserDefaultGeoName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x1800225B0 (QueryRegValue.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID v1; // edi
  __int64 v2; // rcx
  WCHAR *v3; // rax
  int v4; // r10d
  WCHAR *v5; // rax
  __int64 v6; // r8
  char *v7; // r9
  WCHAR v8; // dx
  NTSTATUS v9; // ebx
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  __int64 v13; // rdx
  HANDLE v14; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t String[80]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+130h] [rbp+30h] BYREF
  char v21; // [rsp+530h] [rbp+430h] BYREF

  v1 = 39070;
  KeyHandle = 0LL;
  if ( GeoClass != 16 && GeoClass != 14 )
    return -1;
  v14 = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, &v14) >= 0 )
  {
    SourceString[0] = 0;
    v2 = 512LL;
    v3 = SourceString;
    while ( *v3 )
    {
      ++v3;
      if ( !--v2 )
        goto LABEL_33;
    }
    v4 = 0;
    v5 = &SourceString[512 - v2];
    v6 = 2147483646LL;
    v7 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v5);
    while ( v6 )
    {
      v8 = *(WCHAR *)((char *)v5 + (_QWORD)v7);
      if ( !v8 )
        break;
      *v5 = v8;
      --v6;
      ++v5;
      if ( !--v2 )
      {
        --v5;
        v4 = -2147024774;
        break;
      }
    }
    *v5 = 0;
    if ( v4 < 0 )
    {
LABEL_33:
      if ( v14 )
        CloseGlobalizationUserSettingsKey();
      goto LABEL_23;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v14;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v16 = 0;
    v9 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v14 )
      CloseGlobalizationUserSettingsKey();
    if ( v9 < 0 )
    {
      KeyHandle = 0LL;
      v13 = (unsigned int)v9;
    }
    else
    {
      if ( v16 != 1 )
      {
LABEL_17:
        if ( v9 >= 0 )
        {
          v14 = &v21;
          if ( (int)QueryRegValue(KeyHandle, 1, 0LL) >= 0 )
          {
            v10 = *((_DWORD *)v14 + 3);
            if ( v10 > 2 )
            {
              if ( (v10 & 0xFFFFFFFE) > 0xA0 )
                v11 = 80LL;
              else
                v11 = (unsigned __int64)v10 >> 1;
              StringCchCopyW((char *)String, v11, (char *)v14 + *((unsigned int *)v14 + 2));
              v1 = _wtol(String);
            }
          }
        }
        goto LABEL_23;
      }
      v13 = 1073741833LL;
    }
    WriteRegistryFailureEvent(SourceString, v13);
    goto LABEL_17;
  }
LABEL_23:
  if ( KeyHandle )
    NtClose(KeyHandle);
  return v1;
}
