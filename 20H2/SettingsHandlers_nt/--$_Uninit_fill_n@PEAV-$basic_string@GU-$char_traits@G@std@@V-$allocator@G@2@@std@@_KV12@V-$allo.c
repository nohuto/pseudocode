/*
 * XREFs of ??$_Uninit_fill_n@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_KPEBV10@AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800D540C
 * Callers:
 *     ?_Construct_n@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_KPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D3B9C (-_Construct_n@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocato.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

void **__fastcall std::_Uninit_fill_n<std::wstring *,unsigned __int64,std::wstring,std::allocator<std::wstring>,std::wstring>(
        void **a1,
        __int64 a2,
        void **a3)
{
  void **result; // rax
  void **v5; // rbx
  __int64 v6; // rdi
  void **i; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  void **v9; // [rsp+50h] [rbp+8h]

  result = (void **)&retaddr;
  v5 = a1;
  v6 = 1LL;
  while ( v6 )
  {
    v5[3] = (void *)7;
    v5[2] = 0LL;
    *(_WORD *)v5 = 0;
    try
    {
      result = std::wstring::assign(v5, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      --v6;
      v5 += 4;
      v9 = v5;
    }
    catch ( ... )
    {
      for ( i = a1; i != v9; i += 4 )
      {
        if ( (unsigned __int64)i[3] >= 8 )
          operator delete(*i);
        i[3] = (void *)7;
        i[2] = 0LL;
        *(_WORD *)i = 0;
      }
      throw;
    }
  }
  return result;
}
