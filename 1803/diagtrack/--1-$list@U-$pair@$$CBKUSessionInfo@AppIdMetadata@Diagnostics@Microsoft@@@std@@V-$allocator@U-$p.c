/*
 * XREFs of ??1?$list@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800E2A84
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$16 @ 0x1800D20EB (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$16.c)
 *     _std::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0___::_Hash_std::_Umap_traits__GUID_unsigned___int64_std::_Uhash_compare__GUID_Microsoft::Diagnostics::Utils::General::HashGuid_std::equal_to__GUID____std::allocator_std::pair__GUID_const__unsigned___int64____0____::_1_::dtor$0 @ 0x1800E170B (_std--_Hash_std--_Umap_traits__GUID_unsigned___int64_std--_Uhash_compare__GUID_Micr_ea_1800E170B.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>::~list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
        __int64 a1)
{
  char *v2; // r9
  char *v3; // rcx
  char *v4; // rbx

  v2 = **(char ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(char **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(char **)v2;
      std::_Deallocate(v2, 1uLL, 0x28uLL);
      v3 = *(char **)a1;
      v2 = v4;
    }
    while ( v4 != *(char **)a1 );
  }
  std::_Deallocate(v3, 1uLL, 0x28uLL);
}
