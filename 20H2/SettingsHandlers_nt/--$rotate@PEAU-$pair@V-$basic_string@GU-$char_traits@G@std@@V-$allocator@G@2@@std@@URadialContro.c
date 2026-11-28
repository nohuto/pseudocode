/*
 * XREFs of ??$rotate@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@PEAU10@00@Z @ 0x1801B0880
 * Callers:
 *     ??$_Insert@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801AF26C (--$_Insert@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$.c)
 * Callees:
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@0@Z @ 0x1801AF4BC (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 */

char *__fastcall std::rotate<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r13
  __int64 *v12; // rdi
  __int64 *v13; // r15
  __int64 v14; // r8
  __int64 *v15; // rax
  __int64 v16; // rcx

  if ( a1 != a2 && a2 != a3 )
  {
    v6 = ((char *)a2 - (char *)a1) >> 7;
    v7 = ((char *)a3 - (char *)a1) >> 7;
    v8 = v6;
    v9 = ((char *)a3 - (char *)a1) >> 7;
    if ( v6 )
    {
      do
      {
        v10 = v9;
        v9 = v8;
        v8 = v10 % v8;
      }
      while ( v8 );
      if ( v9 < v7 && v9 > 0 )
      {
        v11 = v6 << 7;
        v12 = &a1[16 * v9];
        do
        {
          v13 = (__int64 *)((char *)v12 + v11);
          v14 = (__int64)v12;
          if ( (__int64 *)((char *)v12 + v11) == a3 )
            v13 = a1;
          do
          {
            std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
              v14,
              v13);
            v14 = (__int64)v13;
            v15 = (__int64 *)((char *)v13 + v11);
            v16 = ((char *)a3 - (char *)v13) >> 7;
            v13 = &a1[16 * (v6 - v16)];
            if ( v6 < v16 )
              v13 = v15;
          }
          while ( v13 != v12 );
          --v9;
          v12 -= 16;
        }
        while ( v9 > 0 );
      }
    }
  }
  return (char *)a1 + (((char *)a3 - (char *)a2) & 0xFFFFFFFFFFFFFF80uLL);
}
