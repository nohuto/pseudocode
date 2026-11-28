/*
 * XREFs of ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005948C
 * Callers:
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008E3B8 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z @ 0x1801FB330 (-GroupLanguagesBy@CAddALanguageData@@QEAAJW4LANGUAGES_SORT_ORDER@@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800CF500 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

_QWORD *__fastcall std::vector<std::wstring>::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    std::vector<std::wstring>::_Tidy(a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
