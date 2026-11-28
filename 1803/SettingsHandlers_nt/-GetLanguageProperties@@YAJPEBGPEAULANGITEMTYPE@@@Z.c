/*
 * XREFs of ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x180226EDC
 * Callers:
 *     ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180035A50 (-GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042170 (-GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z @ 0x18004F484 (-GetNativeName@CLanguageLogicSingleton@@SAJPEBGHPEAG@Z.c)
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F85A0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1802269F8 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x180227838 (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall GetLanguageProperties(const WCHAR *a1, struct LANGITEMTYPE *a2)
{
  int LangDBStringProperty; // ebx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-40h] BYREF

  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetNativeName, a1, 256, (unsigned __int16 *)a2);
  if ( LangDBStringProperty >= 0 )
    LangDBStringProperty = GetLangDBStringProperty(Bcp47GetLocalizedName, a1, 256, (unsigned __int16 *)a2 + 512);
  if ( LangDBStringProperty >= 0 )
  {
    LangDBStringProperty = GetLangDBStringProperty(Bcp47GetLocalizedScript, a1, 256, (unsigned __int16 *)a2 + 1289);
    if ( LangDBStringProperty >= 0 )
    {
      LangDBStringProperty = GetLangDBStringProperty(Bcp47GetIsoScriptCode, a1, 6, (unsigned __int16 *)a2 + 1545);
      if ( LangDBStringProperty >= 0 )
      {
        if ( !wcsnlen((const wchar_t *)a2, 0x100uLL) )
          LangDBStringProperty = GetLangDBStringProperty(Bcp47GetEnglishName, a1, 256, (unsigned __int16 *)a2 + 256);
        if ( LangDBStringProperty >= 0 )
        {
          if ( !wcsnlen((const wchar_t *)a2 + 512, 0x100uLL) )
            LangDBStringProperty = GetLangDBStringProperty(Bcp47GetEnglishName, a1, 256, (unsigned __int16 *)a2 + 512);
          if ( LangDBStringProperty >= 0 )
          {
            v6 = 0;
            Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v7, a1);
            LangDBStringProperty = LanguagesDatabaseHasChildren(v7[0], &v6);
            if ( LangDBStringProperty >= 0 )
              *((_BYTE *)a2 + 4316) = v6 == 1;
          }
        }
      }
    }
  }
  return (unsigned int)LangDBStringProperty;
}
