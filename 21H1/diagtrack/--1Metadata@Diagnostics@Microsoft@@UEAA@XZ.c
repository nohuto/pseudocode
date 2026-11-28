/*
 * XREFs of ??1Metadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E12A0
 * Callers:
 *     _std::make_shared_Microsoft::Diagnostics::LastBootTimeMetadata__::_1_::dtor$2 @ 0x1802BDE7F (_std--make_shared_Microsoft--Diagnostics--LastBootTimeMetadata__--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x1802BDF9F (_Microsoft--Diagnostics--LastPowerSourceChangeTimeMetadata--LastPowerSourceChangeTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$0 @ 0x1802BE005 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x1802BE02D (_Microsoft--Diagnostics--TimeSinceOSInstallMetadata--TimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Metadata::~Metadata(Microsoft::Diagnostics::Metadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
