/*
 * XREFs of ??$_Rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00PEA_J0@Z @ 0x1800B46D4
 * Callers:
 *     ?insert@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18008D500 (-insert@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$b.c)
 *     ??$rotate@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x1800B4EA0 (--$rotate@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAPEAV-$basic_s.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800CC2E0 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

void __fastcall std::_Rotate<std::wstring *,__int64,std::wstring>(char *a1, __int64 a2, char *a3)
{
  __int64 v4; // r15
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rbp
  char *v11; // rdi
  char *v12; // rbx
  char *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax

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
            *((_QWORD *)v12 + 2) = v14;
            v15 = *((_QWORD *)v13 + 3);
            *((_QWORD *)v13 + 3) = *((_QWORD *)v12 + 3);
            *((_QWORD *)v12 + 3) = v15;
          }
          v13 = v12;
          v16 = (a3 - v12) >> 5;
          if ( v4 >= v16 )
            v12 = &a1[32 * (v4 - v16)];
          else
            v12 += v10;
        }
        while ( v12 != v11 );
        --v8;
        v11 -= 32;
      }
      while ( v8 > 0 );
    }
  }
}
