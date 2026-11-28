/*
 * XREFs of ??1?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180192148
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$1 @ 0x1801928E0 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x18019220C (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>::~unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>(
        PublisherManifestResource ***a1)
{
  PublisherManifestResource **v1; // rbx
  unsigned int v2; // edx

  v1 = *a1;
  if ( *a1 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v1 + 1));
    if ( *v1 )
      PublisherManifestResource::`scalar deleting destructor'(*v1, v2);
    operator delete(v1);
  }
}
