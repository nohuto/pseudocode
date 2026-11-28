/*
 * XREFs of ?insert@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18008DCF0
 * Callers:
 *     ?AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z @ 0x18008D164 (-AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AF110 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00PEA_J0@Z @ 0x1800B4BF4 (--$_Rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAXPEAV-.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1800CF248 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

_QWORD *__fastcall std::vector<std::wstring>::insert(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  __int64 v7; // rcx
  unsigned __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rax
  void *v12; // rcx

  v5 = a3 - *a1;
  v7 = a1[1];
  if ( v7 == a1[2] )
  {
    std::vector<std::wstring>::_Reserve(a1);
    v7 = a1[1];
  }
  std::wstring::wstring(v7, a4);
  a1[1] += 32LL;
  v9 = v5 & 0xFFFFFFFFFFFFFFE0uLL;
  v10 = a1[1];
  v11 = *a1;
  v12 = (void *)(v9 + *a1);
  if ( v12 != (void *)(v10 - 32) && v10 - 32 != v10 )
  {
    std::_Rotate<std::wstring *,__int64,std::wstring>(v12);
    v11 = *a1;
  }
  *a2 = v9 + v11;
  return a2;
}
