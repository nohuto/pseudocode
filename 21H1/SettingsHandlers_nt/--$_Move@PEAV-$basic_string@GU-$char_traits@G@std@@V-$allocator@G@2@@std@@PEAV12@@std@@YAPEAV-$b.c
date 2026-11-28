/*
 * XREFs of ??$_Move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x1800D54A4
 * Callers:
 *     ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x1800D43B4 (-erase@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

void **__fastcall std::_Move<std::wstring *,std::wstring *>(void **a1, void **a2, void **a3)
{
  void **v3; // rdi
  void **v5; // rbx
  signed __int64 v6; // rsi

  v3 = a3;
  v5 = a1;
  if ( a1 != a2 )
  {
    v6 = (char *)a3 - (char *)a1;
    do
    {
      if ( v3 != v5 )
      {
        if ( *(unsigned __int64 *)((char *)v5 + v6 + 24) >= 8 )
          operator delete(*v3);
        *(void **)((char *)v5 + v6 + 24) = (void *)7;
        *(void **)((char *)v5 + v6 + 16) = 0LL;
        *(_WORD *)v3 = 0;
        std::wstring::_Assign_rv(v3, v5);
      }
      v3 += 4;
      v5 += 4;
    }
    while ( v5 != a2 );
  }
  return v3;
}
