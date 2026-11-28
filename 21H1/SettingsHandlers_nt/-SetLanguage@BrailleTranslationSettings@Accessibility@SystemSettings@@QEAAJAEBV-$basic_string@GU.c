/*
 * XREFs of ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B3C0
 * Callers:
 *     ?SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180029AD0 (-SetValue@CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180029E80 (-SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18001C790 (_anonymous_namespace_--SetStringKey.c)
 *     ?SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B52C (-SetTableType@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@G.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B5E4 (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002D948 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800356E0 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleTranslationSettings::SetLanguage(
        const WCHAR **a1,
        void **a2,
        __int64 a3)
{
  char v5; // al
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // esi
  __int64 result; // rax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // edi
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v5 = std::operator==<unsigned short>(a1, a2, a3);
  try
  {
    if ( !v5 )
    {
      v7 = anonymous_namespace_::SetStringKey(
             L"Software\\Microsoft\\Narrator\\NoRoam",
             a1[8],
             a2,
             (__int64)v6,
             0xFFFFFFFE);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v7);
        return v8;
      }
      if ( a1 != (const WCHAR **)a2 )
        std::wstring::assign((void **)a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
        a1[11],
        &v15,
        a1);
      if ( v15 == *(_QWORD *)a1[11] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAF8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      v10 = *(_QWORD *)(v15 + 64);
      if ( ((*(_QWORD *)(v15 + 72) - v10) & 0xFFFFFFFFFFFFFFC0uLL) == 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAFB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        return 2147549183LL;
      }
      v11 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableType(a1, v10);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAFC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
      v13 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(a1, a1 + 4);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAFD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB02,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v6);
  }
  return result;
}
