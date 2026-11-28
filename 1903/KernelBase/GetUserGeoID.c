/*
 * XREFs of GetUserGeoID @ 0x180017440
 * Callers:
 *     GetUserDefaultGeoName @ 0x1800D0300 (GetUserDefaultGeoName.c)
 * Callees:
 *     QueryRegValue @ 0x180017E88 (QueryRegValue.c)
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 *     GetGlobalizationUserModelType @ 0x18006B8AC (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CE838 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1848 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D1B1C (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID v1; // esi
  int GlobalizationUserModelType; // eax
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  WCHAR *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  char *v10; // rax
  WCHAR v11; // r9
  WCHAR *v12; // rax
  NTSTATUS v13; // ebx
  size_t v14; // rdx
  __int64 v16; // rdx
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+48h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  wchar_t pszDest[80]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+138h] [rbp+30h] BYREF
  char v24; // [rsp+538h] [rbp+430h] BYREF

  v1 = 39070;
  Handle = 0LL;
  if ( GeoClass != 16 && GeoClass != 14 )
    return -1;
  KeyHandle = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v3 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      break;
    case 2:
      v3 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      break;
    case 3:
      v3 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      break;
    default:
      v13 = -1073741595;
      goto LABEL_23;
  }
  if ( v3 >= 0 )
  {
    SourceString[0] = 0;
    v4 = 512LL;
    v5 = SourceString;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    if ( v4 )
      v6 = 512 - v4;
    else
      v6 = 0LL;
    if ( !v4 )
      goto LABEL_45;
    v7 = &SourceString[v6];
    v8 = 512 - v6;
    if ( 512 != v6 )
    {
      v9 = 2147483646LL;
      v10 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v7);
      do
      {
        if ( !v9 )
          break;
        v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
        if ( !v11 )
          break;
        *v7 = v11;
        --v9;
        ++v7;
        --v8;
      }
      while ( v8 );
    }
    v12 = v7 - 1;
    if ( v8 )
      v12 = v7;
    *v12 = 0;
    if ( !v8 )
    {
LABEL_45:
      if ( KeyHandle )
        NtClose(KeyHandle);
      goto LABEL_29;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v19 = 0;
    v13 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
    if ( KeyHandle )
      NtClose(KeyHandle);
    if ( v13 < 0 )
    {
      Handle = 0LL;
      v16 = (unsigned int)v13;
    }
    else
    {
      if ( v19 != 1 )
      {
LABEL_23:
        if ( v13 >= 0 )
        {
          KeyHandle = &v24;
          if ( (int)QueryRegValue(Handle, 1, 0LL) >= 0 && *((_DWORD *)KeyHandle + 3) > 2u )
          {
            if ( (*((_DWORD *)KeyHandle + 3) & 0xFFFFFFFE) > 0xA0 )
              v14 = 80LL;
            else
              v14 = (unsigned __int64)*((unsigned int *)KeyHandle + 3) >> 1;
            StringCchCopyW(pszDest, v14, (STRSAFE_LPCWSTR)((char *)KeyHandle + *((unsigned int *)KeyHandle + 2)));
            v1 = _wtol(pszDest);
          }
        }
        goto LABEL_29;
      }
      v16 = 1073741833LL;
    }
    WriteRegistryFailureEvent(SourceString, v16);
    goto LABEL_23;
  }
LABEL_29:
  if ( Handle )
    NtClose(Handle);
  return v1;
}
