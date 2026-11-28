/*
 * XREFs of ??1?$list@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800D2414
 * Callers:
 *     _Microsoft::Diagnostics::AppIdCache::AppIdCache_::_1_::dtor$10 @ 0x1800D1F79 (_Microsoft--Diagnostics--AppIdCache--AppIdCache_--_1_--dtor$10.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800D64C0 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-.c)
 */

void __fastcall std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::~list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
        char **a1)
{
  char *v2; // rdx
  char *v3; // rcx
  char *v4; // rbx

  v2 = *(char **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  v3 = *a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(char **)v2;
      std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Freenode();
      v3 = *a1;
      v2 = v4;
    }
    while ( v4 != *a1 );
  }
  std::_Deallocate(v3, 1uLL, 0xA0uLL);
}
