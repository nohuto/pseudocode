/*
 * XREFs of ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8C50
 * Callers:
 *     _Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata_::_1_::dtor$0 @ 0x1800D8B8F (_Microsoft--Diagnostics--BuildStringMetadata--BuildStringMetadata_--_1_--dtor$0.c)
 *     ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D8C90 (--_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D8CE0 (--_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::LastSuccessfulRefreshTimeMetadata_::_1_::dtor$0 @ 0x1800D93B9 (_Microsoft--Diagnostics--LastSuccessfulRefreshTimeMetadata--LastSuccessfulRefreshTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::LastApplicationInstallTimeMetadata_::_1_::dtor$0 @ 0x1800D9650 (_Microsoft--Diagnostics--LastApplicationInstallTimeMetadata--LastApplicationInstallTimeMetadata_.c)
 *     ??_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D9660 (--_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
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
