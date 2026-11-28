/*
 * XREFs of ?GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18004F328
 * Callers:
 *     ?GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042170 (-GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z @ 0x18004F484 (-GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180162E5C (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180163224 (-EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z @ 0x18004F528 (-GetNonEmptyLanguageName@CLanguageLogicSingleton@@KAPEBGPEBGAEAULANGITEMTYPE@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008E678 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800B2CA4 (-ResultFromKnownLastError@@YAJXZ.c)
 */

int __fastcall CLanguageLogicSingleton::GetNativeName(
        struct LANGITEMTYPE *a1,
        LPCWSTR lpNameToResolve,
        __int64 a3,
        unsigned __int16 *a4)
{
  const unsigned __int16 *NonEmptyLanguageName; // rax
  __int64 v7; // rdx
  const WCHAR *v8; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // rdi
  const unsigned __int16 *v11; // r14
  int result; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 i; // rbx
  WCHAR LocaleName[88]; // [rsp+50h] [rbp-F8h] BYREF

  NonEmptyLanguageName = CLanguageLogicSingleton::GetNonEmptyLanguageName((const unsigned __int16 *)a1, a1);
  v8 = (const WCHAR *)(v7 + 3090);
  v9 = 0LL;
  v10 = -1LL;
  v11 = NonEmptyLanguageName;
  while ( CompareStringOrdinal(v8, -1, (LPCWCH)off_18029F1D0[v9], -1, 1) != 2 )
  {
    if ( (unsigned __int64)++v9 >= 5 )
      return StringCchCopyW(a4, 0x100uLL, v11);
  }
  v13 = -1LL;
  do
    ++v13;
  while ( v11[v13] );
  if ( v13 >= 0x100 )
  {
    v10 = 256LL;
  }
  else
  {
    do
      ++v10;
    while ( v11[v10] );
  }
  for ( i = 0LL; i < v10; ++i )
  {
    if ( v11[i] == 32 )
      break;
  }
  result = ResolveLocaleName(lpNameToResolve, LocaleName, 85);
  if ( result >= 0 )
  {
    if ( LCMapStringEx(LocaleName, 0x300u, (LPCWSTR)v11, i, (LPWSTR)a4, 256, 0LL, 0LL, 0LL) <= 0 )
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    else
    {
      result = 0;
    }
    if ( i < v10 )
    {
      a4[i] = 0;
      return StringCchCatW(a4, 0x100uLL, &v11[i]);
    }
  }
  return result;
}
