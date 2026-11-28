/*
 * XREFs of ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801E9E34
 * Callers:
 *     ?get_IsApplicable@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ECFC0 (-get_IsApplicable@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ED3C0 (-get_IsApplicable@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ED750 (-get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EDBE0 (-get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EE000 (-get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EE420 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EE8F0 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801E9198 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801E9760 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___ @ 0x1801EA460 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801E9C60 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetInstalledInputMethodsList(__int64 a1, __int64 *a2)
{
  int UserLanguageInputMethods; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  UserLanguageInputMethods = GetUserLanguageInputMethods(a1, 59LL, &string);
  v5 = UserLanguageInputMethods;
  if ( UserLanguageInputMethods < 0 )
  {
    v6 = 54LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)UserLanguageInputMethods);
    goto LABEL_7;
  }
  UserLanguageInputMethods = GetVectorFromHString(string, a2);
  v5 = UserLanguageInputMethods;
  if ( UserLanguageInputMethods < 0 )
  {
    v6 = 55LL;
    goto LABEL_5;
  }
  v5 = 0;
LABEL_7:
  if ( string )
    WindowsDeleteString(string);
  return v5;
}
