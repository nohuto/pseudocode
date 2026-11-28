/*
 * XREFs of GetGeoInfoW @ 0x180018750
 * Callers:
 *     <none>
 * Callees:
 *     GetUserDefaultLCID @ 0x1800097C0 (GetUserDefaultLCID.c)
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x18001808C (StringCchCopyNW.c)
 *     GetGeoInfoWorker @ 0x180018658 (GetGeoInfoWorker.c)
 *     GetGeoInfoFromGeoId @ 0x18001882C (GetGeoInfoFromGeoId.c)
 *     NlsConvertIntegerToString @ 0x180018B60 (NlsConvertIntegerToString.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18005A07C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v6; // rbp
  unsigned __int16 UserDefaultLCID; // r14
  __int64 v10; // r8
  __int64 v11; // r9
  LCID *v12; // rax
  unsigned int *GeoInfoFromGeoId; // rbx
  ULONG v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  WCHAR *v22; // rax
  int v23; // edi
  __int64 v24; // rax
  WCHAR *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  char *v28; // rax
  WCHAR v29; // r9
  WCHAR *v30; // rax
  int v31; // eax
  int v32; // ebx
  LCID v33[4]; // [rsp+30h] [rbp-E8h] BYREF
  wchar_t LCData[80]; // [rsp+40h] [rbp-D8h] BYREF

  v6 = cchData;
  memset_0(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v33[0] = LangId;
  v12 = NlsValidateLocale(v33, 0LL, v10, v11);
  if ( (v6 & 0x80000000) != 0LL || !lpGeoData && (int)v6 > 0 || !v12 )
  {
    v15 = 87;
LABEL_45:
    RtlSetLastWin32Error(v15);
    return 0;
  }
  GeoInfoFromGeoId = (unsigned int *)GetGeoInfoFromGeoId((unsigned int)Location);
  if ( !GeoInfoFromGeoId )
    return 0;
  if ( GeoType == 1 )
  {
    if ( GeoInfoFromGeoId[13] != 16 )
      return 0;
    v16 = *GeoInfoFromGeoId;
    v17 = 0LL;
    goto LABEL_48;
  }
  if ( GeoType != 6 )
  {
    if ( GeoType == 7 )
    {
      if ( !LangId )
        UserDefaultLCID = GetUserDefaultLCID();
      v16 = UserDefaultLCID;
      v18 = UserDefaultLCID;
      if ( UserDefaultLCID < 0x400u )
      {
        v16 = UserDefaultLCID | 0x400u;
        v18 = UserDefaultLCID | 0x400;
      }
      if ( !v18 )
        return 0;
      v19 = 16LL;
      v17 = 8LL;
      goto LABEL_49;
    }
    if ( GeoType != 13 )
      return GetGeoInfoWorker(GeoInfoFromGeoId, GeoType, lpGeoData, v6);
    v16 = GeoInfoFromGeoId[14];
    v17 = 3LL;
LABEL_48:
    v19 = 10LL;
LABEL_49:
    NlsConvertIntegerToString(v16, v19, v17, LCData, 80);
    v23 = 0;
    goto LABEL_50;
  }
  if ( !LangId )
    UserDefaultLCID = GetUserDefaultLCID();
  if ( !GetLocaleInfoW(UserDefaultLCID, 0x59u, LCData, 80) )
  {
    v20 = UserDefaultLCID & 0x3FF | 0x400;
    if ( v20 != UserDefaultLCID )
      GetLocaleInfoW(v20, 0x59u, LCData, 80);
  }
  if ( !LCData[0] )
    return 0;
  v21 = 80LL;
  v22 = LCData;
  do
  {
    if ( !*v22 )
      break;
    ++v22;
    --v21;
  }
  while ( v21 );
  v23 = 0;
  if ( v21 )
    v24 = 80 - v21;
  else
    v24 = 0LL;
  if ( !v21 )
    goto LABEL_44;
  v25 = &LCData[v24];
  v26 = 80 - v24;
  if ( v24 != 80 )
  {
    v27 = 2147483646LL;
    v28 = (char *)((char *)L"-" - (char *)v25);
    do
    {
      if ( !v27 )
        break;
      v29 = *(WCHAR *)((char *)v25 + (_QWORD)v28);
      if ( !v29 )
        break;
      *v25 = v29;
      --v27;
      ++v25;
      --v26;
    }
    while ( v26 );
  }
  v30 = v25 - 1;
  if ( v26 )
    v30 = v25;
  *v30 = 0;
  if ( !v26 || (int)StringCchCatW(LCData, 0x50uLL, (const unsigned __int16 *)GeoInfoFromGeoId + 30) < 0 )
    goto LABEL_44;
  _wcslwr(LCData);
LABEL_50:
  v31 = NlsStrLenW(LCData);
  v32 = v31 + 1;
  if ( !(_DWORD)v6 )
    return v31 + 1;
  if ( (int)v6 < v32 )
  {
LABEL_44:
    v15 = 122;
    goto LABEL_45;
  }
  if ( StringCchCopyNW(lpGeoData, v6, LCData, v31) >= 0 )
    return v32;
  return v23;
}
