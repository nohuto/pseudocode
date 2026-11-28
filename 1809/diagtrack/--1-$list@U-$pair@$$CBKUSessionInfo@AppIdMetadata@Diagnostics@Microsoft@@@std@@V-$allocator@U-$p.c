/*
 * XREFs of ??1?$list@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800F9288
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$15 @ 0x1800F8F27 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$15.c)
 *     _std::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0___::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_std::hash__GUID__std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0____::_1_::dtor$0 @ 0x18010B30F (_std--_Hash_std--_Umap_traits__GUID_unsigned___int64_std--_Uhash_compare__GUID_std-_ea_18010B30F.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>::~list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
        __int64 a1)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v2 = **(_QWORD ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(_QWORD **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (_QWORD *)*v2;
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x28);
      v3 = *(_QWORD **)a1;
      v2 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x28);
}
