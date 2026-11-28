/*
 * XREFs of ?_Incsize@?$list@JV?$allocator@J@std@@@std@@QEAAX_K@Z @ 0x180025DAC
 * Callers:
 *     ??$_Insert@J@?$list@JV?$allocator@J@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@1@$$QEAJ@Z @ 0x18001FB34 (--$_Insert@J@-$list@JV-$allocator@J@std@@@std@@QEAAXV-$_List_unchecked_const_iterator@V-$_List_v.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::list<long>::_Incsize(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( 0xAAAAAAAAAAAAAA9LL - v2 < a2 )
    std::_Xlength_error("list<T> too long");
  result = v2 + a2;
  *(_QWORD *)(a1 + 8) = v2 + a2;
  return result;
}
