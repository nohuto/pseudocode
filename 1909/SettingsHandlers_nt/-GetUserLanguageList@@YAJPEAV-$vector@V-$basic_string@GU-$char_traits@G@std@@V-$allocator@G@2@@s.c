/*
 * XREFs of ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008E308
 * Callers:
 *     ?get_IsApplicable@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18004F850 (-get_IsApplicable@CKeyboardCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18004FA20 (-get_IsApplicable@CKeyboardCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18004FBF0 (-get_IsApplicable@CKeyboardCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18004FD70 (-get_IsApplicable@CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18004FEF0 (-get_IsApplicable@CKeyboardCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180061370 (-get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800614F0 (-get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180061670 (-get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?RefreshUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x18008D7A8 (-RefreshUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180140CB0 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180140E60 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x1801FA978 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FB088 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801FBE00 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003320C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008E3B8 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUserLanguageList(__int64 a1)
{
  int UserLanguages; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  WindowsDeleteString(0LL);
  v7 = 0LL;
  UserLanguages = GetUserLanguages(59LL, &v7);
  v3 = UserLanguages;
  if ( UserLanguages >= 0 )
  {
    UserLanguages = GetVectorFromHString(v7, a1);
    v3 = UserLanguages;
    if ( UserLanguages >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 47LL;
  }
  else
  {
    v4 = 46LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
    (const char *)(unsigned int)UserLanguages,
    -2);
LABEL_7:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v7);
  return v3;
}
