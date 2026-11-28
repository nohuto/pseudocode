/*
 * XREFs of ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001C538
 * Callers:
 *     ??$_Buynode@AEA_KAEAV?$bitset@$03@std@@@?$_List_buy@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@1@PEAU21@0AEA_KAEAV?$bitset@$03@1@@Z @ 0x18001A72C (--$_Buynode@AEA_KAEAV-$bitset@$03@std@@@-$_List_buy@U-$pair@$$CB_KV-$bitset@$03@std@@@std@@V-$al.c)
 *     ??0?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA@AEBV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@1@AEBV?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@1@@Z @ 0x18001AE3C (--0-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::bitset<4>>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  *result = a2;
  result[1] = a3;
  return result;
}
