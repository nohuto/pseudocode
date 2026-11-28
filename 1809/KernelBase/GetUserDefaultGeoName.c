/*
 * XREFs of GetUserDefaultGeoName @ 0x1800D13C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUserGeoID @ 0x18001F040 (GetUserGeoID.c)
 *     QueryRegValue @ 0x1800225B0 (QueryRegValue.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x18003CB40 (StringCchCopyNW.c)
 *     GetGeoInfoFromGeoId @ 0x18003E7D0 (GetGeoInfoFromGeoId.c)
 *     NlsConvertIntegerToString @ 0x180067C70 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  size_t v2; // rsi
  __int64 v4; // rdx
  WCHAR *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  char *v10; // r8
  WCHAR v11; // r9
  WCHAR *v12; // rax
  NTSTATUS v13; // ebx
  int v14; // edx
  char *v15; // rdi
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int16 *v18; // rbx
  GEOID UserGeoID; // eax
  int *GeoInfoFromGeoId; // rax
  unsigned __int16 v21; // cx
  int v22; // eax
  int v23; // edi
  HANDLE v25; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  char v30[160]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+130h] [rbp+30h] BYREF
  char v32; // [rsp+530h] [rbp+430h] BYREF

  v2 = geoNameCount;
  KeyHandle = 0LL;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v25 = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 1LL, 0LL, &DestinationString, &v25) < 0 )
    goto LABEL_34;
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
  v6 = 512 - v4;
  if ( !v4 )
    goto LABEL_32;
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
LABEL_32:
    if ( v25 )
      CloseGlobalizationUserSettingsKey((char *)v25);
    goto LABEL_34;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v25;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v27 = 0;
  v13 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v25 )
    CloseGlobalizationUserSettingsKey((char *)v25);
  if ( v13 >= 0 )
  {
    if ( v27 != 1 )
      goto LABEL_24;
    v14 = 1073741833;
  }
  else
  {
    KeyHandle = 0LL;
    v14 = v13;
  }
  WriteRegistryFailureEvent((__int64)SourceString, v14);
LABEL_24:
  if ( v13 >= 0 )
  {
    v25 = &v32;
    if ( (int)QueryRegValue(KeyHandle, L"Name", &v25, 0x214u, 1, 0LL) >= 0 )
    {
      v15 = (char *)v25;
      v16 = *((unsigned int *)v25 + 3);
      if ( (unsigned int)v16 > 2 )
      {
        v17 = (v16 & 0xFFFFFFFE) <= 0xA0 ? v16 >> 1 : 80LL;
        StringCchCopyW(v30, v17, (char *)v25 + *((unsigned int *)v25 + 2));
        v18 = (unsigned __int16 *)&v15[*((unsigned int *)v15 + 2)];
        if ( v18 )
          goto LABEL_42;
      }
    }
  }
LABEL_34:
  UserGeoID = GetUserGeoID(0x10u);
  if ( UserGeoID <= 0 )
    goto LABEL_41;
  GeoInfoFromGeoId = GetGeoInfoFromGeoId(UserGeoID);
  if ( !GeoInfoFromGeoId )
    goto LABEL_41;
  v18 = (unsigned __int16 *)(GeoInfoFromGeoId + 15);
  if ( *((_WORD *)GeoInfoFromGeoId + 30) != 88
    || *((_WORD *)GeoInfoFromGeoId + 31) != 88
    || (v21 = *((_WORD *)GeoInfoFromGeoId + 38)) == 0 )
  {
    if ( GeoInfoFromGeoId != (int *)-60LL )
      goto LABEL_42;
LABEL_41:
    v18 = L"001";
    goto LABEL_42;
  }
  NlsConvertIntegerToString(v21, 0xAu, 3u, v30, 0x50u);
  v18 = (unsigned __int16 *)v30;
LABEL_42:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  v22 = NlsStrLenW(v18);
  v23 = v22 + 1;
  if ( (_DWORD)v2 )
  {
    if ( (int)v2 < v23 )
    {
      RtlSetLastWin32Error(0x7Au);
      return 0;
    }
    if ( StringCchCopyNW(geoName, v2, v18, v22) < 0 )
      return 0;
  }
  return v23;
}
