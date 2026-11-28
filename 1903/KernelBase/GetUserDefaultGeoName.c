/*
 * XREFs of GetUserDefaultGeoName @ 0x1800D0300
 * Callers:
 *     <none>
 * Callees:
 *     GetUserGeoID @ 0x180017440 (GetUserGeoID.c)
 *     QueryRegValue @ 0x180017E88 (QueryRegValue.c)
 *     NlsConvertIntegerToString @ 0x18001AD78 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x180037160 (StringCchCopyW.c)
 *     NlsStrLenW @ 0x18003AFD8 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x180041350 (StringCchCopyNW.c)
 *     GetGeoInfoFromGeoId @ 0x180045060 (GetGeoInfoFromGeoId.c)
 *     GetGlobalizationUserModelType @ 0x18006B8AC (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CE838 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1848 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D1B1C (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  size_t v2; // rsi
  int v4; // eax
  int v5; // eax
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  WCHAR *v9; // rax
  __int64 v10; // rax
  WCHAR *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  char *v14; // rax
  WCHAR v15; // r9
  WCHAR *v16; // rax
  int v17; // edx
  char *v18; // rdi
  size_t v19; // rdx
  wchar_t *v20; // rbx
  GEOID UserGeoID; // eax
  _WORD *GeoInfoFromGeoId; // rax
  int v23; // eax
  int v24; // edi
  ULONG v25; // ecx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t pszDest[80]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+130h] [rbp+30h] BYREF
  char v34; // [rsp+530h] [rbp+430h] BYREF

  v2 = geoNameCount;
  Handle = 0LL;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    v25 = 87;
    goto LABEL_60;
  }
  KeyHandle = 0LL;
  v4 = GetGlobalizationUserModelType() - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v6 = -1073741595;
        goto LABEL_34;
      }
      v7 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
    }
    else
    {
      v7 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
    }
  }
  else
  {
    v7 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
  }
  if ( v7 < 0 )
    goto LABEL_44;
  SourceString[0] = 0;
  v8 = 512LL;
  v9 = SourceString;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  if ( v8 )
    v10 = 512 - v8;
  else
    v10 = 0LL;
  if ( !v8 )
    goto LABEL_42;
  v11 = &SourceString[v10];
  v12 = 512 - v10;
  if ( 512 != v10 )
  {
    v13 = 2147483646LL;
    v14 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v11);
    do
    {
      if ( !v13 )
        break;
      v15 = *(WCHAR *)((char *)v11 + (_QWORD)v14);
      if ( !v15 )
        break;
      *v11 = v15;
      --v13;
      ++v11;
      --v12;
    }
    while ( v12 );
  }
  v16 = v11 - 1;
  if ( v12 )
    v16 = v11;
  *v16 = 0;
  if ( !v12 )
  {
LABEL_42:
    if ( KeyHandle )
      NtClose(KeyHandle);
    goto LABEL_44;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v29 = 0;
  v6 = NtOpenKey(&Handle, 0x20019u, &ObjectAttributes);
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( v6 >= 0 )
  {
    if ( v29 != 1 )
      goto LABEL_34;
    v17 = 1073741833;
  }
  else
  {
    Handle = 0LL;
    v17 = v6;
  }
  WriteRegistryFailureEvent((__int64)SourceString, v17);
LABEL_34:
  if ( v6 >= 0 )
  {
    KeyHandle = &v34;
    if ( (int)QueryRegValue(Handle, L"Name", &KeyHandle, 0x214u, 1, 0LL) >= 0 )
    {
      v18 = (char *)KeyHandle;
      if ( *((_DWORD *)KeyHandle + 3) > 2u )
      {
        v19 = (*((_DWORD *)KeyHandle + 3) & 0xFFFFFFFE) <= 0xA0
            ? (unsigned __int64)*((unsigned int *)KeyHandle + 3) >> 1
            : 80LL;
        StringCchCopyW(pszDest, v19, (STRSAFE_LPCWSTR)((char *)KeyHandle + *((unsigned int *)KeyHandle + 2)));
        v20 = (wchar_t *)&v18[*((unsigned int *)v18 + 2)];
        if ( v20 )
          goto LABEL_52;
      }
    }
  }
LABEL_44:
  UserGeoID = GetUserGeoID(0x10u);
  if ( UserGeoID <= 0 )
    goto LABEL_51;
  GeoInfoFromGeoId = GetGeoInfoFromGeoId(UserGeoID);
  if ( !GeoInfoFromGeoId )
    goto LABEL_51;
  v20 = GeoInfoFromGeoId + 30;
  if ( GeoInfoFromGeoId[30] != 88 || GeoInfoFromGeoId[31] != 88 || !GeoInfoFromGeoId[38] )
  {
    if ( GeoInfoFromGeoId != (_WORD *)-60LL )
      goto LABEL_52;
LABEL_51:
    v20 = L"001";
    goto LABEL_52;
  }
  NlsConvertIntegerToString((unsigned __int16)GeoInfoFromGeoId[38], 0xAu, 3u, pszDest, 0x50u);
  v20 = pszDest;
LABEL_52:
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  v23 = NlsStrLenW(v20);
  v24 = v23 + 1;
  if ( !(_DWORD)v2 )
    return v24;
  if ( (int)v2 < v24 )
  {
    v25 = 122;
LABEL_60:
    RtlSetLastWin32Error(v25);
    return 0;
  }
  if ( StringCchCopyNW(geoName, v2, v20, v23) >= 0 )
    return v24;
  return 0;
}
