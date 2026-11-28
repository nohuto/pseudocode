/*
 * XREFs of ??1?$list@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800D23BC
 * Callers:
 *     _std::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::AppIdMetadata::ProcessInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo____1___::_Hash_std::_Umap_traits_unsigned_long_Microsoft::Diagnostics::AppIdMetadata::ProcessInfo_std::_Uhash_compare_unsigned_long_std::hash_unsigned_long__std::equal_to_unsigned_long____std::allocator_std::pair_unsigned_long_const__Microsoft::Diagnostics::AppIdMetadata::ProcessInfo____1____::_1_::dtor$0 @ 0x1800D1EC7 (_std--_Hash_std--_Umap_traits_unsigned_long_Microsoft--Diagnostics--AppIdMetadata--_ea_1800D1EC7.c)
 * Callees:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800D6494 (-_Freenode@-$_List_buy@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$a.c)
 */

void __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::~list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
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
      std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::_Freenode();
      v3 = *a1;
      v2 = v4;
    }
    while ( v4 != *a1 );
  }
  std::_Deallocate(v3, 1uLL, 0x88uLL);
}
