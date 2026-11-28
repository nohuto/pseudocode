/*
 * XREFs of ?_Reallocate@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAAX_K@Z @ 0x1800532BC
 * Callers:
 *     ?_Reserve@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAAX_K@Z @ 0x1800533C4 (-_Reserve@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAA.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUtagLAYOUTORTIPPROFILE@@PEAU1@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@U1@@std@@YAPEAUtagLAYOUTORTIPPROFILE@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180052374 (--$_Uninit_move@PEAUtagLAYOUTORTIPPROFILE@@PEAU1@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@U1@@.c)
 */

_RTL_AVL_TABLE *__fastcall std::vector<tagLAYOUTORTIPPROFILE>::_Reallocate(_RTL_AVL_TABLE **a1, unsigned __int64 a2)
{
  _RTL_AVL_TABLE *v4; // rbx
  _RTL_AVL_TABLE *v5; // rax
  _RTL_AVL_TABLE *v6; // rcx
  __int64 v7; // r14
  _RTL_AVL_TABLE *result; // rax
  _RTL_AVL_TABLE *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x70381C0E070381LL || (v5 = (_RTL_AVL_TABLE *)operator new(584 * a2), v4 = v5, (v9 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<tagLAYOUTORTIPPROFILE *,tagLAYOUTORTIPPROFILE *,std::allocator<tagLAYOUTORTIPPROFILE>,tagLAYOUTORTIPPROFILE>(
      *a1,
      a1[1],
      v4);
    v6 = *a1;
    v7 = ((char *)a1[1] - (char *)*a1) / 584;
    if ( *a1 )
      operator delete(v6);
    a1[2] = (_RTL_AVL_TABLE *)((char *)v4 + 584 * a2);
    result = (_RTL_AVL_TABLE *)((char *)v4 + 584 * v7);
    a1[1] = result;
    *a1 = v4;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v6, v9);
    throw;
  }
  return result;
}
