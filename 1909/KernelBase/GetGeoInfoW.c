/*
 * XREFs of GetGeoInfoW @ 0x18006ADF0
 * Callers:
 *     <none>
 * Callees:
 *     NlsConvertIntegerToString @ 0x18001AD68 (NlsConvertIntegerToString.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001CE50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 *     GetLocaleInfoW @ 0x18003BFA0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x180041420 (StringCchCopyNW.c)
 *     GetUserDefaultLCID @ 0x180041A20 (GetUserDefaultLCID.c)
 *     GetGeoInfoWorker @ 0x18006AED0 (GetGeoInfoWorker.c)
 *     GetGeoInfoFromGeoId @ 0x18006AFBC (GetGeoInfoFromGeoId.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

int __stdcall GetGeoInfoW(GEOID Location, GEOTYPE GeoType, LPWSTR lpGeoData, int cchData, LANGID LangId)
{
  size_t v6; // r14
  unsigned __int16 UserDefaultLCID; // di
  __int64 v10; // r8
  LCID *v11; // rax
  ULONG *GeoInfoFromGeoId; // rax
  ULONG *v13; // rsi
  ULONG v15; // ecx
  ULONG v16; // ecx
  unsigned int v17; // r8d
  ULONG v18; // eax
  ULONG v19; // edx
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  WCHAR *v22; // rax
  __int64 v23; // rax
  WCHAR *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  char *v27; // rax
  WCHAR v28; // r9
  WCHAR *v29; // rax
  int v30; // eax
  int v31; // ebx
  LCID v32[4]; // [rsp+30h] [rbp-A1h] BYREF
  wchar_t LCData[80]; // [rsp+40h] [rbp-91h] BYREF

  v6 = cchData;
  memset_0(LCData, 0, sizeof(LCData));
  UserDefaultLCID = LangId;
  v32[0] = LangId;
  v11 = NlsValidateLocale(v32, 0LL, v10);
  if ( (v6 & 0x80000000) != 0LL || !lpGeoData && (int)v6 > 0 || !v11 )
  {
    v15 = 87;
LABEL_13:
    RtlSetLastWin32Error(v15);
    return 0;
  }
  GeoInfoFromGeoId = (ULONG *)GetGeoInfoFromGeoId((unsigned int)Location);
  v13 = GeoInfoFromGeoId;
  if ( !GeoInfoFromGeoId )
    return 0;
  if ( GeoType == 1 )
  {
    if ( GeoInfoFromGeoId[13] != 16 )
      return 0;
    v16 = *GeoInfoFromGeoId;
    v17 = 0;
    goto LABEL_46;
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
        v16 = UserDefaultLCID | 0x400;
        v18 = v16;
      }
      if ( !v18 )
        return 0;
      v19 = 16;
      v17 = 8;
      goto LABEL_47;
    }
    if ( GeoType != 13 )
      return GetGeoInfoWorker(GeoInfoFromGeoId, GeoType, lpGeoData, (unsigned int)v6);
    v16 = GeoInfoFromGeoId[14];
    v17 = 3;
LABEL_46:
    v19 = 10;
LABEL_47:
    NlsConvertIntegerToString(v16, v19, v17, LCData, 0x50u);
    goto LABEL_48;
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
  if ( v21 )
    v23 = 80 - v21;
  else
    v23 = 0LL;
  if ( !v21 )
    goto LABEL_52;
  v24 = &LCData[v23];
  v25 = 80 - v23;
  if ( v23 != 80 )
  {
    v26 = 2147483646LL;
    v27 = (char *)((char *)L"-" - (char *)v24);
    do
    {
      if ( !v26 )
        break;
      v28 = *(WCHAR *)((char *)v24 + (_QWORD)v27);
      if ( !v28 )
        break;
      *v24 = v28;
      --v26;
      ++v24;
      --v25;
    }
    while ( v25 );
  }
  v29 = v24 - 1;
  if ( v25 )
    v29 = v24;
  *v29 = 0;
  if ( !v25 || (int)StringCchCatW(LCData, 80LL, (char *)v13 + 60) < 0 )
  {
LABEL_52:
    v15 = 122;
    goto LABEL_13;
  }
  _wcslwr(LCData);
LABEL_48:
  v30 = NlsStrLenW(LCData);
  v31 = v30 + 1;
  if ( (_DWORD)v6 )
  {
    if ( (int)v6 >= v31 )
    {
      if ( StringCchCopyNW(lpGeoData, v6, LCData, v30) >= 0 )
        return v31;
      return 0;
    }
    goto LABEL_52;
  }
  return v31;
}
