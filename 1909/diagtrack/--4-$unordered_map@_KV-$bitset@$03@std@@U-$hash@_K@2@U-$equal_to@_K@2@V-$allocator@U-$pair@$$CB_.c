/*
 * XREFs of ??4?$unordered_map@_KV?$bitset@$03@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001B284
 * Callers:
 *     ?NotifySettingUpdate@EventBlockCache@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B6830 (-NotifySettingUpdate@EventBlockCache@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??4?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001B1C4 (--4-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 */

__int64 __fastcall std::unordered_map<unsigned __int64,std::bitset<4>>::operator=(__int64 a1, __int64 a2)
{
  std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::operator=(
    a1,
    a2);
  return a1;
}
