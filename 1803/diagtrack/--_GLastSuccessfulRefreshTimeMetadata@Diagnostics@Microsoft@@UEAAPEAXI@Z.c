/*
 * XREFs of ??_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D9660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8C50 (--1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *__fastcall Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
