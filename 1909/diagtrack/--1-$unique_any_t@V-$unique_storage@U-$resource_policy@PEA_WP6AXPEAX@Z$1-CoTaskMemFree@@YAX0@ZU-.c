/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180068D18
 * Callers:
 *     ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x18001476C (-TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpo.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateSevilleCustomRequestField_::_1_::dtor$0 @ 0x18001488D (_Microsoft--Diagnostics--AsimovUploadWorkItem--TryToUpdateSevilleCustomRequestField_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$2 @ 0x1800C7B67 (_Microsoft--Diagnostics--XTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$3 @ 0x1800C7B73 (_Microsoft--Diagnostics--XTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty_::_1_::dtor$1 @ 0x1800C7D8F (_Microsoft--Diagnostics--XTokenIdentityProvider--GetIdentityProperty_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$2 @ 0x1800DD5DA (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$0 @ 0x1800E9B09 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::dtor$9 @ 0x1800EA474 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersFallback_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId_::_1_::dtor$4 @ 0x1800FC525 (_Microsoft--Diagnostics--AppIdMetadata--GetModernAppExpId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::GetDhmRegion_::_1_::dtor$0 @ 0x1801DF99B (_Microsoft--Diagnostics--DevHealthMonTenant--GetDhmRegion_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope_::_1_::dtor$0 @ 0x1801DFACF (_Microsoft--Diagnostics--DevHealthMonTenant--GetDhmScope_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoGetModernBinaryFriendlyName_::_1_::dtor$1 @ 0x18021A714 (_Microsoft--Diagnostics--EventTranscriptManager--DoGetModernBinaryFriendlyName_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_1_::dtor$1 @ 0x18024B5B6 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
