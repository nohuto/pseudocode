/*
 * XREFs of ??1Metadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006B28
 * Callers:
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata_::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata____::_1_::dtor$2 @ 0x1800D6738 (_std--_Ref_count_obj_Microsoft--Diagnostics--IsKernelDebuggerPresentMetadata_--_Ref_ea_1800D6738.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata_::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata____::_1_::dtor$2 @ 0x1800D67CD (_std--_Ref_count_obj_Microsoft--Diagnostics--LastBootTimeMetadata_--_Ref_count_obj__ea_1800D67CD.c)
 *     _Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x1800D8796 (_Microsoft--Diagnostics--LastPowerSourceChangeTimeMetadata--LastPowerSourceChangeTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$0 @ 0x1800D8C23 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x1800D9124 (_Microsoft--Diagnostics--TimeSinceOSInstallMetadata--TimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Metadata::~Metadata(Microsoft::Diagnostics::Metadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
