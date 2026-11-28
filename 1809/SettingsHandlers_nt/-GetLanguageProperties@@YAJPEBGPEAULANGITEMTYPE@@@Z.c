/*
 * XREFs of ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x180228844
 * Callers:
 *     ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003BB90 (-GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801065D0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x180229268 (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180228754 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall GetLanguageProperties(const WCHAR *a1, struct LANGITEMTYPE *a2)
{
  int LangDBStringProperty; // esi
  __int64 v5; // rdx
  int HasChildren; // eax
  unsigned int v8; // edi
  int v9; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[4]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetNativeName, a1, 256, (unsigned __int16 *)a2);
  if ( LangDBStringProperty < 0 )
  {
    v5 = 21LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)LangDBStringProperty);
    return (unsigned int)LangDBStringProperty;
  }
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetLocalizedName, a1, 256, (unsigned __int16 *)a2 + 512);
  if ( LangDBStringProperty < 0 )
  {
    v5 = 22LL;
    goto LABEL_3;
  }
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetLocalizedScript, a1, 256, (unsigned __int16 *)a2 + 1289);
  if ( LangDBStringProperty < 0 )
  {
    v5 = 23LL;
    goto LABEL_3;
  }
  LangDBStringProperty = GetLangDBStringProperty(Bcp47GetIsoScriptCode, a1, 6, (unsigned __int16 *)a2 + 1545);
  if ( LangDBStringProperty < 0 )
  {
    v5 = 24LL;
    goto LABEL_3;
  }
  if ( !wcsnlen((const wchar_t *)a2, 0x100uLL) )
  {
    LangDBStringProperty = GetLangDBStringProperty(Bcp47GetEnglishName, a1, 256, (unsigned __int16 *)a2 + 256);
    if ( LangDBStringProperty < 0 )
    {
      v5 = 28LL;
      goto LABEL_3;
    }
  }
  if ( !wcsnlen((const wchar_t *)a2 + 512, 0x100uLL) )
  {
    LangDBStringProperty = GetLangDBStringProperty(Bcp47GetEnglishName, a1, 256, (unsigned __int16 *)a2 + 512);
    if ( LangDBStringProperty < 0 )
    {
      v5 = 33LL;
      goto LABEL_3;
    }
  }
  v9 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, a1);
  HasChildren = LanguagesDatabaseHasChildren(v10[0], &v9);
  v8 = HasChildren;
  if ( HasChildren >= 0 )
  {
    *((_BYTE *)a2 + 4316) = v9 == 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)HasChildren);
    return v8;
  }
}
