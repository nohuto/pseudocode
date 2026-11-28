/*
 * XREFs of ?_Reserve@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAAX_K@Z @ 0x180041DB4
 * Callers:
 *     ?resize@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_K@Z @ 0x180041E74 (-resize@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x180028ECC (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?_Reallocate@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@IEAAX_K@Z @ 0x180041CAC (-_Reallocate@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@I.c)
 */

_RTL_AVL_TABLE *__fastcall std::vector<tagLAYOUTORTIPPROFILE>::_Reserve(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  _RTL_AVL_TABLE *result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  result = (_RTL_AVL_TABLE *)((unsigned __int64)((unsigned __int128)((v4 - v5) * (__int128)0x70381C0E070381C1LL) >> 64) >> 63);
  if ( (v4 - v5) / 584 < a2 )
  {
    v7 = (v5 - *(_QWORD *)a1) / 584;
    if ( 0x70381C0E070381LL - v7 < a2 )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>>>::_Xlen();
    v8 = v7 + a2;
    v9 = (unsigned __int128)((v4 - *(_QWORD *)a1) * (__int128)0x70381C0E070381C1LL) >> 64;
    v10 = 0LL;
    v11 = ((unsigned __int64)v9 >> 63) + (v9 >> 8);
    if ( 0x70381C0E070381LL - (v11 >> 1) >= v11 )
      v10 = v11 + (v11 >> 1);
    if ( v10 >= v8 )
      v8 = v10;
    return std::vector<tagLAYOUTORTIPPROFILE>::_Reallocate((_RTL_AVL_TABLE **)a1, v8);
  }
  return result;
}
