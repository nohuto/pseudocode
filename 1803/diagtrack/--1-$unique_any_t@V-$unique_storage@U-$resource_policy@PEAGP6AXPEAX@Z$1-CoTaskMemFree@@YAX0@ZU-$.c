/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800B1698
 * Callers:
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$2 @ 0x1800B19D0 (_Microsoft--Diagnostics--XTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity_::_1_::dtor$3 @ 0x1800B19DC (_Microsoft--Diagnostics--XTokenIdentityProvider--GetAuthenticationIdentity_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty_::_1_::dtor$1 @ 0x1800B1B66 (_Microsoft--Diagnostics--XTokenIdentityProvider--GetIdentityProperty_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_1_::dtor$2 @ 0x1800BD136 (_Microsoft--Diagnostics--UtcApiManager--GetCustomTraceList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$0 @ 0x1800C53A4 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::dtor$9 @ 0x1800C5D8C (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersFallback_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId_::_1_::dtor$4 @ 0x1800D3DDE (_Microsoft--Diagnostics--AppIdMetadata--GetModernAppExpId_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_1_::dtor$1 @ 0x1801CDABC (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
