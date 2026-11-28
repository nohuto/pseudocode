/*
 * XREFs of ?NotifySettingUpdate@EventBlockCache@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800AF370
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$unordered_map@_KV?$bitset@$03@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001699C (--4-$unordered_map@_KV-$bitset@$03@std@@U-$hash@_K@2@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180017B98 (-clear@-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal.c)
 */

void __fastcall Microsoft::Diagnostics::EventBlockCache::NotifySettingUpdate(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi

  v1 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  std::unordered_map<unsigned __int64,std::bitset<4>>::operator=((__int64)&this[3], (__int64)&this[11]);
  std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::clear(&this[11].Ptr);
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
