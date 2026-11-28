/*
 * XREFs of ?GetAllLanguages@CLanguageAvailableFeaturesProvider@@IEAAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180052070
 * Callers:
 *     ?RefreshAvailableLanguageFeatures@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052AF0 (-RefreshAvailableLanguageFeatures@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x180052F40 (-RefreshAvailableLanguagePacks@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 * Callees:
 *     ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180051D84 (--$_Insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_traits@G.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C6C8C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?VectorFromDelimitedString@@YA?AV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x180164B20 (-VectorFromDelimitedString@@YA-AV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18016D954 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?clear@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x18016D9A0 (-clear@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageAvailableFeaturesProvider::GetAllLanguages(__int64 a1, __int64 *a2)
{
  int LeafLanguages; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-38h]
  __int64 v8[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v11; // [rsp+70h] [rbp+18h] BYREF

  v10 = a1;
  std::vector<std::wstring>::clear(a2);
  v10 = 0LL;
  WindowsDeleteString(0LL);
  v10 = 0LL;
  LeafLanguages = LanguagesDatabaseGetLeafLanguages(2LL, 0LL, 59LL, &v10);
  v4 = LeafLanguages;
  if ( LeafLanguages >= 0 )
  {
    LeafLanguages = Windows::Internal::String::GetLpcwstr(
                      (Windows::Internal::String *)&v10,
                      (const unsigned __int16 **)&v11);
    v4 = LeafLanguages;
    if ( LeafLanguages >= 0 )
    {
      VectorFromDelimitedString(v8, v11);
      std::vector<std::wstring>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
        a2,
        a2[1],
        v8[0],
        v8[1]);
      v4 = 0;
      std::vector<std::wstring const>::_Tidy(v8);
      goto LABEL_7;
    }
    v5 = 345LL;
  }
  else
  {
    v5 = 342LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languageavailablefeaturesprovider.cpp",
    (const char *)(unsigned int)LeafLanguages,
    v7);
LABEL_7:
  Windows::Internal::String::~String((Windows::Internal::String *)&v10);
  return v4;
}
