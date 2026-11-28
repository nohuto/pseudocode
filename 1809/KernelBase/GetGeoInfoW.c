/*
 * XREFs of GetGeoInfoW @ 0x18003E6F0
 * Callers:
 *     <none>
 * Callees:
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     GetLocaleInfoW @ 0x1800369D0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x18003CB40 (StringCchCopyNW.c)
 *     GetUserDefaultLCID @ 0x18003D450 (GetUserDefaultLCID.c)
 *     GetGeoInfoWorker @ 0x18003E5F8 (GetGeoInfoWorker.c)
 *     GetGeoInfoFromGeoId @ 0x18003E7D0 (GetGeoInfoFromGeoId.c)
 *     NlsConvertIntegerToString @ 0x180067C70 (NlsConvertIntegerToString.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006D3C4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v6; // rbp
  unsigned __int16 UserDefaultLCID; // r14
  __int64 v10; // r8
  LCID *v11; // rax
  unsigned int *GeoInfoFromGeoId; // rax
  unsigned int *v13; // rbx
  ULONG v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  WCHAR *v22; // rax
  __int64 v23; // rax
  WCHAR *v24; // rdx
  __int64 v25; // rax
  char *v26; // r8
  WCHAR v27; // r9
  WCHAR *v28; // rax
  int v29; // eax
  int v30; // ebx
  LCID v31[4]; // [rsp+30h] [rbp-E8h] BYREF
  wchar_t LCData[80]; // [rsp+40h] [rbp-D8h] BYREF

  v6 = cchData;
  memset_0(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v31[0] = LangId;
  v11 = NlsValidateLocale(v31, 0LL, v10);
  if ( (v6 & 0x80000000) != 0LL || !lpGeoData && (int)v6 > 0 || !v11 )
  {
    v15 = 87;
LABEL_50:
    RtlSetLastWin32Error(v15);
    return 0;
  }
  GeoInfoFromGeoId = (unsigned int *)GetGeoInfoFromGeoId((unsigned int)Location);
  v13 = GeoInfoFromGeoId;
  if ( !GeoInfoFromGeoId )
    return 0;
  if ( GeoType == 1 )
  {
    if ( GeoInfoFromGeoId[13] != 16 )
      return 0;
    v16 = *GeoInfoFromGeoId;
    v17 = 0LL;
    goto LABEL_43;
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
      goto LABEL_44;
    }
    if ( GeoType != 13 )
      return GetGeoInfoWorker(GeoInfoFromGeoId, GeoType, lpGeoData, v6);
    v16 = GeoInfoFromGeoId[14];
    v17 = 3LL;
LABEL_43:
    v19 = 10LL;
LABEL_44:
    NlsConvertIntegerToString(v16, v19, v17, LCData, 80);
    goto LABEL_45;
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
  v23 = 80 - v21;
  if ( !v21 )
    goto LABEL_49;
  v24 = &LCData[v23];
  if ( v23 != 80 )
  {
    v25 = 2147483646LL;
    v26 = (char *)((char *)L"-" - (char *)v24);
    do
    {
      if ( !v25 )
        break;
      v27 = *(WCHAR *)((char *)v24 + (_QWORD)v26);
      if ( !v27 )
        break;
      *v24 = v27;
      --v25;
      ++v24;
      --v21;
    }
    while ( v21 );
  }
  v28 = v24 - 1;
  if ( v21 )
    v28 = v24;
  *v28 = 0;
  if ( !v21 || (int)StringCchCatW(LCData, 0x50uLL, (const unsigned __int16 *)v13 + 30) < 0 )
  {
LABEL_49:
    v15 = 122;
    goto LABEL_50;
  }
  _wcslwr(LCData);
LABEL_45:
  v29 = NlsStrLenW(LCData);
  v30 = v29 + 1;
  if ( (_DWORD)v6 )
  {
    if ( (int)v6 >= v30 )
    {
      if ( StringCchCopyNW(lpGeoData, v6, LCData, v29) >= 0 )
        return v30;
      return 0;
    }
    goto LABEL_49;
  }
  return v30;
}
