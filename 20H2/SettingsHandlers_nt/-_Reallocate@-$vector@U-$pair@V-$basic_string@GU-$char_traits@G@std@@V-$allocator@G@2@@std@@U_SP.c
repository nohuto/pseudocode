/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@IEAAX_K@Z @ 0x180036BDC
 * Callers:
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18001F5C4 (_anonymous_namespace_--ListCompatibleBrailleDisplays.c)
 * Callees:
 *     ??$_Uninit_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180043FE4 (--$_Uninit_move@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DE.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rsi
  _RTL_AVL_TABLE *v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r14
  void *v9; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFLL || (v4 = (char *)operator new(a2 << 6), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<std::wstring,_SP_DEVINFO_DATA> *,std::pair<std::wstring,_SP_DEVINFO_DATA> *,std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>,std::pair<std::wstring,_SP_DEVINFO_DATA>>();
    v6 = a1[1];
    v7 = *a1;
    v8 = v6 - *a1;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          if ( *(_QWORD *)(v7 + 24) >= 8uLL )
            operator delete(*(void **)v7);
          *(_QWORD *)(v7 + 24) = 7LL;
          *(_QWORD *)(v7 + 16) = 0LL;
          *(_WORD *)v7 = 0;
          v7 += 64LL;
        }
        while ( v7 != v6 );
        v7 = *a1;
      }
      operator delete((void *)v7);
    }
    a1[2] = (__int64)&v4[64 * a2];
    a1[1] = (__int64)&v4[v8 & 0xFFFFFFFFFFFFFFC0uLL];
    *a1 = (__int64)v4;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v5, v9);
    throw;
  }
}
