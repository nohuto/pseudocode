/*
 * XREFs of ??1Metadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180005820
 * Callers:
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata_::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata____::_1_::dtor$1 @ 0x1800FFF60 (_std--_Ref_count_obj_Microsoft--Diagnostics--IsKernelDebuggerPresentMetadata_--_Ref_ea_1800FFF60.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata_::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata____::_1_::dtor$1 @ 0x1800FFFDD (_std--_Ref_count_obj_Microsoft--Diagnostics--LastBootTimeMetadata_--_Ref_count_obj__ea_1800FFFDD.c)
 *     _Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x1801022BA (_Microsoft--Diagnostics--LastPowerSourceChangeTimeMetadata--LastPowerSourceChangeTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$0 @ 0x18010273C (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x180102CAB (_Microsoft--Diagnostics--TimeSinceOSInstallMetadata--TimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Metadata::~Metadata(Microsoft::Diagnostics::Metadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
