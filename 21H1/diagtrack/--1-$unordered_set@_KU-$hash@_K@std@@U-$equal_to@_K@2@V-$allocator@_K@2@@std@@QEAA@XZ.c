/*
 * XREFs of ??1?$unordered_set@_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1801A2F28
 * Callers:
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$8 @ 0x1802BA403 (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$9 @ 0x1802BA41C (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$10 @ 0x1802BA435 (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::EventBlockCache::EventBlockCache_::_1_::dtor$11 @ 0x1802BA44E (_Microsoft--Diagnostics--EventBlockCache--EventBlockCache_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_set<unsigned __int64>::~unordered_set<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>,std::allocator<unsigned __int64>>(
        __int64 a1)
{
  std::_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>::~_Hash<std::_Uset_traits<unsigned __int64,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<unsigned __int64>,0>>(a1);
}
