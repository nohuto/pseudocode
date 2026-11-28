/*
 * XREFs of ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x18019220C
 * Callers:
 *     ??1?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180192148 (--1-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$default_delete@$$CBVCProv.c)
 *     ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x180192180 (--1-$unique_ptr@VPublisherManifestResource@@U-$default_delete@VPublisherManifestResource@@@std@@.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18019273C (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x180192A10 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180192D38 (-_Destroy_if_node@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Dia.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180192DB4 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@M.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180192FE4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@D_ea_180192FE4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1801F3F00 (-Close@ResourceHolder@@QEAAXXZ.c)
 */

PublisherManifestResource *__fastcall PublisherManifestResource::`scalar deleting destructor'(
        PublisherManifestResource *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  ResourceHolder::Close((PublisherManifestResource *)((char *)this + 112));
  ResourceHolder::Close((PublisherManifestResource *)((char *)this + 112));
  operator delete(this);
  return this;
}
