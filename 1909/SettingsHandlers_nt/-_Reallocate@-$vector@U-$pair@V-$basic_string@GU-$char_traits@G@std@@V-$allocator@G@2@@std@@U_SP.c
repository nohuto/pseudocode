/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@IEAAX_K@Z @ 0x18002AD70
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@IEAAX_K@Z @ 0x18002B118 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180023E1C (--$_Uninit_move@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DE.c)
 *     ?_Destroy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@IEAAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@2@0@Z @ 0x18002A488 (-_Destroy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DE.c)
 */

void __fastcall std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rdi
  _RTL_AVL_TABLE *v5; // rcx
  __int64 v6; // rsi
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFLL || (v4 = operator new(a2 << 6), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<std::wstring,_SP_DEVINFO_DATA> *,std::pair<std::wstring,_SP_DEVINFO_DATA> *,std::allocator<std::pair<std::wstring,_SP_DEVINFO_DATA>>,std::pair<std::wstring,_SP_DEVINFO_DATA>>(
      *a1,
      a1[1],
      (__int64)v4);
    v6 = a1[1] - *a1;
    if ( *a1 )
    {
      std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Destroy((__int64)v5, (void **)*a1, (void **)a1[1]);
      operator delete((void *)*a1);
    }
    a1[2] = (__int64)v4 + 64 * a2;
    a1[1] = (__int64)v4 + (v6 & 0xFFFFFFFFFFFFFFC0uLL);
    *a1 = (__int64)v4;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v5, v7);
    throw;
  }
}
