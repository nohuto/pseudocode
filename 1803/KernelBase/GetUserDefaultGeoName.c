/*
 * XREFs of GetUserDefaultGeoName @ 0x1800B9E00
 * Callers:
 *     <none>
 * Callees:
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x18001808C (StringCchCopyNW.c)
 *     GetGeoInfoFromGeoId @ 0x18001882C (GetGeoInfoFromGeoId.c)
 *     NlsConvertIntegerToString @ 0x180018B60 (NlsConvertIntegerToString.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     GetUserGeoID @ 0x1800684D0 (GetUserGeoID.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  int v2; // edi
  size_t v3; // r14
  int v5; // ebx
  __int64 v6; // rdx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // r8
  WCHAR v13; // r9
  WCHAR *v14; // rax
  int v15; // edx
  char *v17; // rsi
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int16 *v20; // rbx
  GEOID UserGeoID; // eax
  int *GeoInfoFromGeoId; // rax
  unsigned __int16 v23; // cx
  int v24; // eax
  int v25; // esi
  HANDLE v26; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+40h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v31[80]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+130h] [rbp+30h] BYREF
  char v33; // [rsp+530h] [rbp+430h] BYREF

  v2 = 0;
  v3 = geoNameCount;
  KeyHandle = 0LL;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v26 = 0LL;
  v5 = OpenGlobalizationUserSettingsKey(0x2000000u, 1LL, 0LL, &DestinationString, &v26);
  if ( v5 >= 0 )
  {
    SourceString[0] = 0;
    v6 = 512LL;
    v7 = SourceString;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    v8 = 512 - v6;
    if ( !v6 )
      goto LABEL_26;
    v9 = &SourceString[v8];
    v10 = 512 - v8;
    if ( 512 != v8 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
    if ( !v10 )
    {
LABEL_26:
      if ( v26 )
        CloseGlobalizationUserSettingsKey((char *)v26);
      goto LABEL_23;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v26;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v28 = 0;
    v5 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v26 )
      CloseGlobalizationUserSettingsKey((char *)v26);
    if ( v5 < 0 )
    {
      KeyHandle = 0LL;
      v15 = v5;
LABEL_21:
      WriteRegistryFailureEvent((__int64)SourceString, v15);
      goto LABEL_22;
    }
    if ( v28 == 1 )
    {
      v15 = 1073741833;
      goto LABEL_21;
    }
  }
LABEL_22:
  if ( v5 )
  {
LABEL_23:
    RtlSetLastWin32Error(0x3F1u);
    return 0;
  }
  v26 = &v33;
  if ( (int)QueryRegValue(KeyHandle, L"Name", &v26, 0x214u, 1, 0LL) >= 0 )
  {
    v17 = (char *)v26;
    v18 = *((unsigned int *)v26 + 3);
    if ( (unsigned int)v18 > 2 )
    {
      v19 = (v18 & 0xFFFFFFFE) <= 0xA0 ? v18 >> 1 : 80LL;
      StringCchCopyW((char *)v31, v19, (char *)v26 + *((unsigned int *)v26 + 2));
      v20 = (unsigned __int16 *)&v17[*((unsigned int *)v17 + 2)];
      if ( v20 )
        goto LABEL_42;
    }
  }
  UserGeoID = GetUserGeoID(0x10u);
  if ( UserGeoID <= 0 )
    goto LABEL_41;
  GeoInfoFromGeoId = GetGeoInfoFromGeoId(UserGeoID);
  if ( !GeoInfoFromGeoId )
    goto LABEL_41;
  v20 = (unsigned __int16 *)(GeoInfoFromGeoId + 15);
  if ( *((_WORD *)GeoInfoFromGeoId + 30) != 88
    || *((_WORD *)GeoInfoFromGeoId + 31) != 88
    || (v23 = *((_WORD *)GeoInfoFromGeoId + 38)) == 0 )
  {
    if ( GeoInfoFromGeoId != (int *)-60LL )
      goto LABEL_42;
LABEL_41:
    v20 = L"001";
    goto LABEL_42;
  }
  NlsConvertIntegerToString(v23, 0xAu, 3u, v31, 0x50u);
  v20 = v31;
LABEL_42:
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  v24 = NlsStrLenW(v20);
  v25 = v24 + 1;
  if ( !(_DWORD)v3 )
    return v24 + 1;
  if ( (int)v3 >= v25 )
  {
    if ( StringCchCopyNW(geoName, v3, v20, v24) >= 0 )
      return v25;
    return v2;
  }
  else
  {
    RtlSetLastWin32Error(0x7Au);
    return 0;
  }
}
