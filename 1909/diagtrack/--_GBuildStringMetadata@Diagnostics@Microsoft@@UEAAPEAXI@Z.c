/*
 * XREFs of ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180102460
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180102420 (--1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::BuildStringMetadata *__fastcall Microsoft::Diagnostics::BuildStringMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::BuildStringMetadata *this,
        char a2)
{
  void *v4; // rdx

  std::wstring::_Tidy_deallocate((__int64)this + 120);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40));
  Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(this, v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
