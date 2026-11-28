/*
 * XREFs of ?_Reallocate@?$vector@U_SP_DEVINFO_DATA@@V?$allocator@U_SP_DEVINFO_DATA@@@std@@@std@@IEAAX_K@Z @ 0x180026330
 * Callers:
 *     ?_Reserve@?$vector@U_SP_DEVINFO_DATA@@V?$allocator@U_SP_DEVINFO_DATA@@@std@@@std@@IEAAX_K@Z @ 0x18002664C (-_Reserve@-$vector@U_SP_DEVINFO_DATA@@V-$allocator@U_SP_DEVINFO_DATA@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU_SP_DEVINFO_DATA@@PEAU1@V?$allocator@U_SP_DEVINFO_DATA@@@std@@U1@@std@@YAPEAU_SP_DEVINFO_DATA@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_SP_DEVINFO_DATA@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18002104C (--$_Uninit_move@PEAU_SP_DEVINFO_DATA@@PEAU1@V-$allocator@U_SP_DEVINFO_DATA@@@std@@U1@@std@@YAPEA.c)
 */

void __fastcall std::vector<_SP_DEVINFO_DATA>::_Reallocate(void **a1, unsigned __int64 a2)
{
  _OWORD *v4; // rdi
  __int64 v5; // rcx
  signed __int64 v6; // rsi
  void *v7; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL || (v4 = operator new(32 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<_SP_DEVINFO_DATA *,_SP_DEVINFO_DATA *,std::allocator<_SP_DEVINFO_DATA>,_SP_DEVINFO_DATA>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v5, v7);
    throw;
  }
  v6 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( *a1 )
    operator delete(*a1);
  a1[2] = &v4[2 * a2];
  a1[1] = (char *)v4 + (v6 & 0xFFFFFFFFFFFFFFE0uLL);
  *a1 = v4;
}
