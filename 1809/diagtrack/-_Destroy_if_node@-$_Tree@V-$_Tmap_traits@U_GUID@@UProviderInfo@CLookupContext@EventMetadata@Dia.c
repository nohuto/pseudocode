/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801EE1BC
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@1@1@Z @ 0x1801ECDA0 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Micr.c)
 *     _std::_Tree_std::_Tmap_traits__GUID_Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo_Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo____0___::_Insert_nohint_std::pair__GUID_const__Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo__&___ptr64_std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo__void_____ptr64______ptr64__::_1_::catch$47 @ 0x1801ED396 (_std--_Tree_std--_Tmap_traits__GUID_Microsoft--Diagnostics--EventMetadata--CLookupContext--Provi.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1801ED644 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Destroy_if_node(
        __int64 a1,
        _QWORD *a2)
{
  PublisherManifestResource **v2; // rbx

  v2 = (PublisherManifestResource **)a2[6];
  if ( v2 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v2 + 1));
    if ( *v2 )
      PublisherManifestResource::`scalar deleting destructor'(*v2);
    operator delete(v2, (const struct std::nothrow_t *)0x28);
  }
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)0x40);
}
