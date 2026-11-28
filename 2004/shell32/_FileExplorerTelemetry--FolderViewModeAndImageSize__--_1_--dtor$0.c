/*
 * XREFs of _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$0 @ 0x180139863
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(a2 + 232);
}
