/*
 * XREFs of ??1Metadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180005A00
 * Callers:
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata_::_Ref_count_obj_Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata____::_1_::dtor$1 @ 0x1800FFBC0 (_std--_Ref_count_obj_Microsoft--Diagnostics--IsKernelDebuggerPresentMetadata_--_Ref_ea_1800FFBC0.c)
 *     _std::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata_::_Ref_count_obj_Microsoft::Diagnostics::LastBootTimeMetadata____::_1_::dtor$1 @ 0x1800FFC3D (_std--_Ref_count_obj_Microsoft--Diagnostics--LastBootTimeMetadata_--_Ref_count_obj__ea_1800FFC3D.c)
 *     _Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x180101F6A (_Microsoft--Diagnostics--LastPowerSourceChangeTimeMetadata--LastPowerSourceChangeTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$0 @ 0x1801023EC (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x18010295B (_Microsoft--Diagnostics--TimeSinceOSInstallMetadata--TimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Metadata::~Metadata(Microsoft::Diagnostics::Metadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
