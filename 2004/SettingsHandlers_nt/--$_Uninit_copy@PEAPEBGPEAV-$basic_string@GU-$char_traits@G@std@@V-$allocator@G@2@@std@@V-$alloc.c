/*
 * XREFs of ??$_Uninit_copy@PEAPEBGPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAPEBG0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180046714
 * Callers:
 *     ??$_Insert@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@PEAPEBG1Uforward_iterator_tag@1@@Z @ 0x180045CF0 (--$_Insert@PEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall std::_Uninit_copy<unsigned short const * *,std::wstring *,std::allocator<std::wstring>>(
        char **a1,
        char **a2,
        __int64 a3)
{
  __int64 v3; // rbx
  char *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 i; // rbx
  __int64 v10; // [rsp+60h] [rbp+18h]

  v3 = a3;
  while ( a1 != a2 )
  {
    v6 = *a1;
    *(_QWORD *)(v3 + 24) = 7LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_WORD *)v3 = 0;
    if ( *(_WORD *)v6 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&v6[2 * v7] );
    }
    else
    {
      v7 = 0LL;
    }
    try
    {
      std::wstring::assign((void **)v3, v6, v7);
      v3 += 32LL;
      v10 = v3;
      ++a1;
    }
    catch ( ... )
    {
      for ( i = a3; i != v10; i += 32LL )
      {
        if ( *(_QWORD *)(i + 24) >= 8uLL )
          operator delete(*(void **)i);
        *(_QWORD *)(i + 24) = 7LL;
        *(_QWORD *)(i + 16) = 0LL;
        *(_WORD *)i = 0;
      }
      throw;
    }
  }
  return v3;
}
