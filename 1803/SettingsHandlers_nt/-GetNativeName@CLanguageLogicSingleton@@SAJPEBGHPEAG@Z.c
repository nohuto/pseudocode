/*
 * XREFs of ?GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z @ 0x18004F484
 * Callers:
 *     ?SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180045488 (-SetCurrentIndex@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?NotifyDisplayLanguage@CLanguageLogicSingleton@@IEAAXPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@PEBG@Z @ 0x1800503B4 (-NotifyDisplayLanguage@CLanguageLogicSingleton@@IEAAXPEAVCCallback@-$CSingletonHelper@AEAU_Langu.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18004F328 (-GetNativeName@CLanguageLogicSingleton@@SAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x180226EDC (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 */

__int64 __fastcall CLanguageLogicSingleton::GetNativeName(const unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  int LanguageProperties; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v9[1080]; // [rsp+20h] [rbp-10F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1118h] [rbp+0h]

  LanguageProperties = GetLanguageProperties(a1, (struct LANGITEMTYPE *)v9);
  if ( LanguageProperties < 0 )
  {
    v7 = 1127LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)LanguageProperties,
      v9[0]);
    return (unsigned int)LanguageProperties;
  }
  LanguageProperties = CLanguageLogicSingleton::GetNativeName((struct LANGITEMTYPE *)v9, (LPCWSTR)a1, v6, a3);
  if ( LanguageProperties < 0 )
  {
    v7 = 1128LL;
    goto LABEL_3;
  }
  return 0LL;
}
