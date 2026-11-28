/*
 * XREFs of ??$_Insert@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@PEBK1Uforward_iterator_tag@1@@Z @ 0x180022B4C
 * Callers:
 *     ??$_Construct@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXPEBK0@Z @ 0x1800222D4 (--$_Construct@PEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXPEBK0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x180019D54 (memmove_0.c)
 *     ??$_Rotate@PEAK_JK@std@@YAXPEAK00PEA_J0@Z @ 0x180023D14 (--$_Rotate@PEAK_JK@std@@YAXPEAK00PEA_J0@Z.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x18002B37C (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 */

void __fastcall std::vector<unsigned long>::_Insert<unsigned long const *>(
        __int64 a1,
        char *a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  void *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // r15
  size_t v15; // rdi
  char *v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rsi
  char *v19; // rax
  char *v20; // rdx
  char *v21; // rax

  v7 = (a4 - (__int64)a3) >> 2;
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(void **)(a1 + 8);
    if ( (v8 - (__int64)v9) >> 2 >= v7 )
    {
      memmove_0(v9, a3, 4 * v7);
      v20 = *(char **)(a1 + 8);
      v21 = v20;
      if ( a2 != v20 && v20 != &v20[4 * v7] )
      {
        std::_Rotate<unsigned long *,__int64,unsigned long>(a2);
        v21 = *(char **)(a1 + 8);
      }
      v19 = &v21[4 * v7];
    }
    else
    {
      v10 = ((__int64)v9 - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < v7 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>::_Xlen();
      v11 = v10 + v7;
      v12 = (v8 - *(_QWORD *)a1) >> 2;
      v13 = 0LL;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11)) == 0LL )
          std::_Xbad_alloc();
      }
      v15 = (unsigned __int64)&a2[-*(_QWORD *)a1] & 0xFFFFFFFFFFFFFFFCuLL;
      v16 = (char *)memmove_0(v14, *(const void **)a1, v15) + v15;
      v17 = (char *)memmove_0(v16, a3, 4 * v7);
      memmove_0(&v17[4 * v7], a2, (*(_QWORD *)(a1 + 8) - (_QWORD)a2) & 0xFFFFFFFFFFFFFFFCuLL);
      v18 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + v7;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v14[4 * v11];
      v19 = &v14[4 * v18];
      *(_QWORD *)a1 = v14;
    }
    *(_QWORD *)(a1 + 8) = v19;
  }
}
