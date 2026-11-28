/*
 * XREFs of ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180102770
 * Callers:
 *     _Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata_::_1_::dtor$0 @ 0x180102697 (_Microsoft--Diagnostics--BuildStringMetadata--BuildStringMetadata_--_1_--dtor$0.c)
 *     ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801027B0 (--_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180102800 (--_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::LastSuccessfulRefreshTimeMetadata_::_1_::dtor$0 @ 0x180102F49 (_Microsoft--Diagnostics--LastSuccessfulRefreshTimeMetadata--LastSuccessfulRefreshTimeMetadata_--.c)
 *     ??_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180102F60 (--_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::LastApplicationInstallTimeMetadata_::_1_::dtor$0 @ 0x180103214 (_Microsoft--Diagnostics--LastApplicationInstallTimeMetadata--LastApplicationInstallTimeMetadata_.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(
        Microsoft::Diagnostics::RegistryBasedMetadata *this,
        void *a2)
{
  HKEY v3; // rcx
  wil::details *v4; // rcx

  v3 = (HKEY)*((_QWORD *)this + 3);
  if ( v3 )
    RegCloseKey(v3);
  v4 = (wil::details *)*((_QWORD *)this + 2);
  if ( v4 )
    wil::details::CloseHandle(v4, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
