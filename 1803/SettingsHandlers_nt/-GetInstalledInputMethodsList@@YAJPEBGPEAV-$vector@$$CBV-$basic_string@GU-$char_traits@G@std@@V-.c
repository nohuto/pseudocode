/*
 * XREFs of ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180226D94
 * Callers:
 *     ?get_IsApplicable@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180037D90 (-get_IsApplicable@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180037EC0 (-get_IsApplicable@CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047BF0 (-get_IsApplicable@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z @ 0x1800749BC (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114420 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114510 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1802271BC (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180227F48 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1802286A8 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802270D4 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetInstalledInputMethodsList(__int64 a1, __int64 a2)
{
  int UserLanguageInputMethods; // ebx
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  UserLanguageInputMethods = GetUserLanguageInputMethods(a1, 59LL, &string);
  if ( UserLanguageInputMethods >= 0 )
    UserLanguageInputMethods = GetVectorFromHString(string, a2);
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)UserLanguageInputMethods;
}
