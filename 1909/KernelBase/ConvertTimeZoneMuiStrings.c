/*
 * XREFs of ConvertTimeZoneMuiStrings @ 0x180019AC0
 * Callers:
 *     EnumDynamicTimeZoneInformation @ 0x180003470 (EnumDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformation @ 0x18001B5F0 (GetTimeZoneInformation.c)
 *     GetTimeZoneInformationForYear @ 0x18001D260 (GetTimeZoneInformationForYear.c)
 *     GetDynamicTimeZoneInformation @ 0x18001D550 (GetDynamicTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiString @ 0x1800197D0 (ConvertTimeZoneMuiString.c)
 *     FindTimeZoneCache @ 0x18001A64C (FindTimeZoneCache.c)
 *     GetUserDefaultUILanguage @ 0x18001A840 (GetUserDefaultUILanguage.c)
 *     StoreTimeZoneCache @ 0x18001D2F8 (StoreTimeZoneCache.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

int __fastcall ConvertTimeZoneMuiStrings(__int64 a1, wchar_t *a2, wchar_t *a3)
{
  wchar_t *v3; // r14
  wchar_t *v4; // rdi
  int v6; // esi
  int v7; // r12d
  int v8; // r15d
  wchar_t *v9; // rcx
  int v10; // edx
  int v11; // eax
  wchar_t *v12; // rax
  int v13; // edx
  int v14; // ecx
  LANGID UserDefaultUILanguage; // [rsp+20h] [rbp-E0h]
  LANGID v18; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v19[32]; // [rsp+32h] [rbp-CEh] BYREF
  wchar_t Source[32]; // [rsp+72h] [rbp-8Eh] BYREF
  wchar_t v21[32]; // [rsp+B2h] [rbp-4Eh] BYREF
  wchar_t v22[127]; // [rsp+F2h] [rbp-Eh] BYREF

  v3 = (wchar_t *)(a1 + 4);
  v4 = (wchar_t *)(a1 + 88);
  UserDefaultUILanguage = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( *(_WORD *)(a1 + 4) == 64 || *v4 == 64 )
  {
    if ( NtCurrentTeb()->PreferredLanguages )
      goto LABEL_21;
    v6 = 1;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v18 = UserDefaultUILanguage;
    if ( !(unsigned int)FindTimeZoneCache(0LL, &v18) )
      goto LABEL_21;
    v9 = v3;
    do
    {
      v10 = *(wchar_t *)((char *)v9 + (char *)v19 - (char *)v3);
      v11 = *v9 - v10;
      if ( v11 )
        break;
      ++v9;
    }
    while ( v10 );
    if ( !v11 )
    {
      wcscpy_s(a2, 0x20uLL, Source);
      v7 = 1;
    }
    v12 = v4;
    do
    {
      v13 = *(wchar_t *)((char *)v12 + (char *)v21 - (char *)v4);
      v14 = *v12 - v13;
      if ( v14 )
        break;
      ++v12;
    }
    while ( v13 );
    if ( !v14 )
    {
      LODWORD(v12) = wcscpy_s(a3, 0x20uLL, v22);
      v8 = 1;
    }
    if ( !v7 )
LABEL_21:
      LODWORD(v12) = ConvertTimeZoneMuiString(v3, a2);
    if ( !v8 )
      LODWORD(v12) = ConvertTimeZoneMuiString(v4, a3);
    if ( v6 && (!v7 || !v8) )
    {
      v18 = UserDefaultUILanguage;
      wcscpy_s(v19, 0x20uLL, v3);
      wcscpy_s(Source, 0x20uLL, a2);
      wcscpy_s(v21, 0x20uLL, v4);
      wcscpy_s(v22, 0x20uLL, a3);
      LODWORD(v12) = StoreTimeZoneCache(0LL, &v18);
    }
  }
  else
  {
    wcscpy_s(a2, 0x20uLL, (const wchar_t *)(a1 + 4));
    LODWORD(v12) = wcscpy_s(a3, 0x20uLL, v4);
  }
  return (int)v12;
}
