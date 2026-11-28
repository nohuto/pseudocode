/*
 * XREFs of ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CBB58
 * Callers:
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CB1C8 (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 *     ?SetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CBC50 (-SetValue@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800CBCE0 (-SetValue@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800B1814 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x1800CB9C0 (_anonymous_namespace_--SetStringKey.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CBA44 (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleTranslationSettings::SetTableType(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  __int64 result; // rax
  int v7; // eax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = anonymous_namespace_::SetStringKey(L"Software\\Microsoft\\Narrator\\NoRoam", *(LPCWSTR *)(a1 + 80), a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    try
    {
      if ( (_QWORD *)(a1 + 32) != a2 )
        std::wstring::assign((_QWORD *)(a1 + 32), a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v7 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(a1, a1 + 32);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2920LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v7);
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xB6B,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2918LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return result;
}
