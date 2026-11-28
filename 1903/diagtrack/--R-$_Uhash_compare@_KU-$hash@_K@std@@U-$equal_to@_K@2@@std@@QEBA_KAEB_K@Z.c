/*
 * XREFs of ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800AEF1C
 * Callers:
 *     ??$_Insert@AEAU?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KV?$bitset@$03@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@1@@Z @ 0x1800164FC (--$_Insert@AEAU-$pair@$$CB_KV-$bitset@$03@std@@@std@@V-$_List_unchecked_iterator@V-$_List_val@U-.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@X@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@1@V21@@Z @ 0x18001672C (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KV-$bitset@$03@std@@@.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$04@5@@Z @ 0x180016AAC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_K_N0V-$basic_string_view@_WU-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int8 *v3; // r9
  unsigned __int64 v4; // rax

  result = 0xCBF29CE484222325uLL;
  v3 = (unsigned __int8 *)a2;
  if ( a2 < a2 + 8 )
  {
    do
    {
      v4 = *v3++ ^ (unsigned __int64)result;
      result = 0x100000001B3LL * v4;
    }
    while ( &v3[-a2] != (unsigned __int8 *)(a2 + 8 >= a2 ? 8 : 0) );
  }
  return result;
}
