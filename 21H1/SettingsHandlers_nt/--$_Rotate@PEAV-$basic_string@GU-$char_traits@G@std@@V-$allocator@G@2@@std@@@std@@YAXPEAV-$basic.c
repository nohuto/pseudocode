/*
 * XREFs of ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180040264
 * Callers:
 *     ??$_Insert@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@PEAPEBG1Uforward_iterator_tag@1@@Z @ 0x18003F9E0 (--$_Insert@PEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 *     ??$_Insert@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1800CAA5C (--$_Insert@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@V-$basic_string@GU-$char_t.c)
 *     ??$_Insert@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@00Uforward_iterator_tag@1@@Z @ 0x1800DDD44 (--$_Insert@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180040440 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

void __fastcall std::_Rotate<std::wstring *>(char *a1, __int64 a2, char *a3)
{
  __int64 v4; // r15
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r14
  char *v11; // rdi
  char *v12; // rbx
  char *v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  char *v17; // rax
  __int64 v18; // rcx

  v4 = (a2 - (__int64)a1) >> 5;
  v6 = (a3 - a1) >> 5;
  v7 = v4;
  v8 = v6;
  if ( v4 )
  {
    do
    {
      v9 = v8;
      v8 = v7;
      v7 = v9 % v7;
    }
    while ( v7 );
    if ( v8 < v6 && v8 > 0 )
    {
      v10 = 32 * v4;
      v11 = &a1[32 * v8];
      do
      {
        v12 = &v11[v10];
        v13 = v11;
        if ( &v11[v10] == a3 )
          v12 = a1;
        do
        {
          if ( v13 != v12 )
          {
            std::wstring::_Swap_bx(v13, v12);
            v14 = *((_QWORD *)v13 + 2);
            *((_QWORD *)v13 + 2) = *((_QWORD *)v12 + 2);
            v15 = *((_QWORD *)v12 + 3);
            *((_QWORD *)v12 + 2) = v14;
            v16 = *((_QWORD *)v13 + 3);
            *((_QWORD *)v13 + 3) = v15;
            *((_QWORD *)v12 + 3) = v16;
          }
          v13 = v12;
          v17 = &v12[v10];
          v18 = (a3 - v12) >> 5;
          v12 = &a1[32 * (v4 - v18)];
          if ( v4 < v18 )
            v12 = v17;
        }
        while ( v12 != v11 );
        --v8;
        v11 -= 32;
      }
      while ( v8 > 0 );
    }
  }
}
