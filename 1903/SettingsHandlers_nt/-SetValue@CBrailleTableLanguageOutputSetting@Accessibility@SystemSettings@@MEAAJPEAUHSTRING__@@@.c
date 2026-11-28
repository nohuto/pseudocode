/*
 * XREFs of ?SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C9790
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x1800B455C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800B5F04 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C8AF0 (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        HSTRING a2)
{
  WCHAR *StringRawBuffer; // rax
  int v3; // ebx
  void *v5; // [rsp+20h] [rbp-19h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-11h]
  int v7; // [rsp+30h] [rbp-9h] BYREF
  void *v8[4]; // [rsp+38h] [rbp-1h] BYREF
  int v9; // [rsp+58h] [rbp+1Fh]
  LPCWSTR v10[4]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring(v10, StringRawBuffer);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v5,
    (__int64 *)&xmmword_180365870);
  v3 = SystemSettings::Accessibility::BrailleTranslationSettings::SetLanguage((LPCWSTR *)v5, v10);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::wstring::_Tidy((void **)v10, 1, 0LL);
  if ( v3 >= 0 )
  {
    v7 = 10;
    std::wstring::wstring(v8, &pszDefault);
    v9 = 0;
    v5 = &v7;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem___::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v5);
    std::wstring::_Tidy(v8, 1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2482LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
}
