/*
 * XREFs of ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x180168CC4
 * Callers:
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@Z @ 0x18004E194 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFea.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x1800989D0 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 */

void ***__fastcall std::vector<std::wstring const>::erase(void ***a1, void ***a2, void **a3, void **a4)
{
  void **v4; // rdi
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
          std::wstring::`scalar deleting destructor'(v4);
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
      std::wstring::`scalar deleting destructor'(i);
    goto LABEL_12;
  }
LABEL_13:
  result = a2;
  *a2 = a3;
  return result;
}
