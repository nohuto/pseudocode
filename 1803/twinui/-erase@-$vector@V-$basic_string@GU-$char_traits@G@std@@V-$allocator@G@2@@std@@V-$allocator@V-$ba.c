/*
 * XREFs of ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x1801CED7C
 * Callers:
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x1801CA090 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV-$vector@U-$pair@KV-$basic_.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801ACDD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

void ***__fastcall std::vector<std::wstring>::erase(void ***a1, void ***a2, void **a3, void **a4)
{
  void **v4; // rsi
  void **v5; // rbp
  void **v9; // r14
  void **v10; // r14
  void **i; // rbp
  void ***result; // rax

  v4 = *a1;
  v5 = a4;
  if ( a3 == *a1 )
  {
    v9 = a1[1];
    if ( a4 == v9 )
    {
      if ( v4 != v9 )
      {
        do
        {
          std::wstring::_Tidy(v4, 1, 0LL);
          v4 += 4;
        }
        while ( v4 != v9 );
        v4 = *a1;
      }
LABEL_12:
      a1[1] = v4;
      goto LABEL_13;
    }
  }
  if ( a3 != a4 )
  {
    v10 = a1[1];
    v4 = a3;
    if ( a4 != v10 )
    {
      do
      {
        std::wstring::assign(v4, v5);
        v4 += 4;
        v5 += 4;
      }
      while ( v5 != v10 );
      v10 = a1[1];
    }
    for ( i = v4; i != v10; i += 4 )
      std::wstring::_Tidy(i, 1, 0LL);
    goto LABEL_12;
  }
LABEL_13:
  result = a2;
  *a2 = a3;
  return result;
}
