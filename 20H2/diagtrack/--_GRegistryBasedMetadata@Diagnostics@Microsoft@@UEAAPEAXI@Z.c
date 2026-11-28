/*
 * XREFs of ??_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E0AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E0A3C (--1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::RegistryBasedMetadata *__fastcall Microsoft::Diagnostics::RegistryBasedMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegistryBasedMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
