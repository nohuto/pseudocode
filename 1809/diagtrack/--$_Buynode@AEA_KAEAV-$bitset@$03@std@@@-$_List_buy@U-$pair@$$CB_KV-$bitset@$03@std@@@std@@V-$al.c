/*
 * XREFs of ??$_Buynode@AEA_KAEAV?$bitset@$03@std@@@?$_List_buy@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@1@PEAU21@0AEA_KAEAV?$bitset@$03@1@@Z @ 0x18001A72C
 * Callers:
 *     ??$emplace@AEA_KAEAV?$bitset@$03@std@@@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@_N@1@AEA_KAEAV?$bitset@$03@1@@Z @ 0x18001AD0C (--$emplace@AEA_KAEAV-$bitset@$03@std@@@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_co.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001C538 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$bitset@$03@std@@@std@@V-$allocator.c)
 */

__int64 __fastcall std::_List_buy<std::pair<unsigned __int64 const,std::bitset<4>>>::_Buynode<unsigned __int64 &,std::bitset<4> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5)
{
  __int64 result; // rax

  result = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::bitset<4>>>>::_Buynode0(a1);
  *(_QWORD *)(result + 16) = *a4;
  *(_DWORD *)(result + 24) = *a5;
  return result;
}
