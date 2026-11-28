/*
 * XREFs of ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801ED7C0
 * Callers:
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EEF00 (-get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF390 (-get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EF7B0 (-get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EFBD0 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F00A0 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801EC174 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801EDCD0 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801ED69C (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUserLanguageList(__int64 *a1)
{
  int UserLanguages; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  UserLanguages = GetUserLanguages(59LL, &string);
  v3 = UserLanguages;
  if ( UserLanguages < 0 )
  {
    v4 = 46LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)UserLanguages);
    goto LABEL_7;
  }
  UserLanguages = GetVectorFromHString(string, a1);
  v3 = UserLanguages;
  if ( UserLanguages < 0 )
  {
    v4 = 47LL;
    goto LABEL_5;
  }
  v3 = 0;
LABEL_7:
  if ( string )
    WindowsDeleteString(string);
  return v3;
}
