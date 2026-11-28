/*
 * XREFs of ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@PEAU32@@Z @ 0x180035804
 * Callers:
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180032A08 (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@.c)
 *     ?_Max@?$_Tree_comp_alloc@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@2@PEAU32@@Z @ 0x1800357EC (-_Max@-$_Tree_comp_alloc@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Max(
        __int64 a1)
{
  while ( !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 25LL) )
    a1 = *(_QWORD *)(a1 + 16);
  return a1;
}
