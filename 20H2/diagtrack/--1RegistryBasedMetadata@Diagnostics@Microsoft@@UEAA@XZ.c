/*
 * XREFs of ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E0A3C
 * Callers:
 *     ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E0A70 (--_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E0AD0 (--_GRegistryBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E0F40 (--_GLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::BuildStringMetadata::BuildStringMetadata_::_1_::dtor$0 @ 0x1802C06C5 (_Microsoft--Diagnostics--BuildStringMetadata--BuildStringMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LastApplicationInstallTimeMetadata::LastApplicationInstallTimeMetadata_::_1_::dtor$0 @ 0x1802C073D (_Microsoft--Diagnostics--LastApplicationInstallTimeMetadata--LastApplicationInstallTimeMetadata_.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180114720 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 */

void __fastcall Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(
        Microsoft::Diagnostics::RegistryBasedMetadata *this)
{
  void *v2; // rdx

  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)this + 3);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 2,
    v2);
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
