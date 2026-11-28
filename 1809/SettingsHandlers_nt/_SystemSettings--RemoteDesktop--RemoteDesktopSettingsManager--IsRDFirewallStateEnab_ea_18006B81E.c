/*
 * XREFs of _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor$1 @ 0x18006B81E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::IsRDFirewallStateEnabled_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(a2 + 112);
}
