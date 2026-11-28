/*
 * XREFs of ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B52C
 * Callers:
 *     ?SetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002A320 (-SetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002A6E0 (-SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B3C0 (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18001C790 (_anonymous_namespace_--SetStringKey.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B5E4 (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleTranslationSettings::SetTableType(
        __int64 a1,
        void **a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 result; // rax
  int v9; // eax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = anonymous_namespace_::SetStringKey(
         L"Software\\Microsoft\\Narrator\\NoRoam",
         *(const WCHAR **)(a1 + 80),
         a2,
         a4,
         0xFFFFFFFE);
  v7 = v6;
  if ( v6 >= 0 )
  {
    try
    {
      if ( (void **)(a1 + 32) != a2 )
        std::wstring::assign((void **)(a1 + 32), a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(a1, a1 + 32);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB08,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v9);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xB0B,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB06,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  return result;
}
