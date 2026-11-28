/*
 * XREFs of ??$_Insert@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@PEBK1Uforward_iterator_tag@1@@Z @ 0x18001FCDC
 * Callers:
 *     ??$_Construct@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXPEBK0@Z @ 0x18001F6C8 (--$_Construct@PEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXPEBK0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ??$_Rotate@PEAK_JK@std@@YAXPEAK00PEA_J0@Z @ 0x180020EB8 (--$_Rotate@PEAK_JK@std@@YAXPEAK00PEA_J0@Z.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x18003A7D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 */

void __fastcall std::vector<unsigned long>::_Insert<unsigned long const *>(
        __int64 a1,
        char *a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v7; // r14
  __int64 v8; // r8
  void *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // r15
  size_t v16; // rdi
  char *v17; // rcx
  char *v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // r14
  char *v21; // rax
  size_t v22; // r14
  char *v23; // rdx
  char *v24; // rax
  void *v25; // [rsp+80h] [rbp+18h]

  v7 = (a4 - (__int64)a3) >> 2;
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(void **)(a1 + 8);
    if ( (v8 - (__int64)v9) >> 2 >= v7 )
    {
      v22 = 4 * v7;
      memmove_0(v9, a3, v22);
      v23 = *(char **)(a1 + 8);
      v24 = v23;
      if ( a2 != v23 && v23 != &v23[v22] )
      {
        std::_Rotate<unsigned long *,__int64,unsigned long>(a2);
        v24 = *(char **)(a1 + 8);
      }
      v21 = &v24[v22];
    }
    else
    {
      v10 = ((__int64)v9 - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < v7 )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>::_Xlen();
      v11 = v10 + v7;
      v12 = (v8 - *(_QWORD *)a1) >> 2;
      v13 = 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1);
      v14 = 0LL;
      if ( v13 >= v12 )
        v14 = v12 + (v12 >> 1);
      if ( v14 >= v11 )
        v11 = v14;
      v15 = 0LL;
      v25 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v15 = (char *)operator new(4 * v11), (v25 = v15) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        v16 = (unsigned __int64)&a2[-*(_QWORD *)a1] & 0xFFFFFFFFFFFFFFFCuLL;
        v17 = (char *)memmove_0(v15, *(const void **)a1, v16) + v16;
        v18 = (char *)memmove_0(v17, a3, 4 * v7);
        memmove_0(&v18[4 * v7], a2, (*(_QWORD *)(a1 + 8) - (_QWORD)a2) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      catch ( ... )
      {
        std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
          v19,
          v25);
        throw;
      }
      v20 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + v7;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v15[4 * v11];
      v21 = &v15[4 * v20];
      *(_QWORD *)a1 = v15;
    }
    *(_QWORD *)(a1 + 8) = v21;
  }
}
