/*
 * XREFs of ?CreateNativeName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18003508C
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800362A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetNonEmptyLanguageName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x1800356E0 (-GetNonEmptyLanguageName@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@A.c)
 *     ?IsCapitalizationNeeded@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x180037540 (-IsCapitalizationNeeded@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008E678 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateNativeName(
        SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *this,
        struct LANGITEMTYPE *a2,
        const WCHAR *a3,
        __int64 a4,
        WCHAR *a5)
{
  __int64 v6; // r8
  const wchar_t *NonEmptyLanguageName; // rsi
  SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v8; // rcx
  __int64 v9; // rbx
  wchar_t *v10; // rax
  __int64 v11; // rdi
  int v12; // ebx
  __int64 v13; // rdx
  int lpDestStr; // [rsp+20h] [rbp-118h]
  WCHAR LocaleName[88]; // [rsp+50h] [rbp-E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  NonEmptyLanguageName = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::GetNonEmptyLanguageName(
                           this,
                           (const unsigned __int16 *)a2,
                           a2);
  if ( SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::IsCapitalizationNeeded(
         v8,
         (const unsigned __int16 *)(v6 + 3090)) )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( NonEmptyLanguageName[v9] );
    v10 = wcschr(NonEmptyLanguageName, 0x20u);
    LODWORD(v11) = v9;
    if ( v10 )
      v11 = v10 - NonEmptyLanguageName;
    if ( !(_DWORD)v9 || (unsigned int)v11 > (unsigned int)v9 )
      return 2147549183LL;
    ResolveLocaleName(a3, LocaleName, 85);
    if ( LCMapStringEx(LocaleName, 0x300u, (LPCWSTR)NonEmptyLanguageName, v11, a5, 256, 0LL, 0LL, 0LL) <= 0 )
    {
      v12 = -2147024809;
      v13 = 747LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v12,
        lpDestStr);
      return (unsigned int)v12;
    }
    if ( (unsigned int)v11 < (unsigned int)v9 )
    {
      v12 = StringCchCatW((unsigned __int16 *)a5, 0x100uLL, &NonEmptyLanguageName[(unsigned int)v11]);
      if ( v12 < 0 )
      {
        v13 = 750LL;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v12 = StringCchCopyW((unsigned __int16 *)a5, 0x100uLL, NonEmptyLanguageName);
    if ( v12 < 0 )
    {
      v13 = 755LL;
      goto LABEL_10;
    }
  }
  return 0LL;
}
