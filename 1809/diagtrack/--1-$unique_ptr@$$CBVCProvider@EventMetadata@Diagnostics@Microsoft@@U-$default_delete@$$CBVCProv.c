/*
 * XREFs of ??1?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801ED570
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider_::_1_::dtor$1 @ 0x1801EDD1A (_Microsoft--Diagnostics--EventMetadata--CLookupContext--GetProvider_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1801ED644 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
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
    operator delete(v1, (const struct std::nothrow_t *)0x28);
  }
}
