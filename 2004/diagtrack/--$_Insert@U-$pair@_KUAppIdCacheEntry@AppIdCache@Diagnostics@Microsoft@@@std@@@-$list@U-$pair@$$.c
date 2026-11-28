/*
 * XREFs of ??$_Insert@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$list@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x18002EC14
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18002EDE0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18002EB54 (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Insert<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  __int64 result; // rax
  _QWORD *v9; // r9

  if ( *(_QWORD *)(a1 + 8) == 0x199999999999999LL )
    std::_Xlength_error("list<T> too long");
  v6 = *(_QWORD **)(a2 + 8);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0xA0uLL);
  v7[2] = *a3;
  result = Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry((__int64)(v7 + 3), (__int64)(a3 + 1));
  *v9 = a2;
  v9[1] = v6;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v9;
  *v6 = v9;
  return result;
}
