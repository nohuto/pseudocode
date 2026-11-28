/*
 * XREFs of _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$15 @ 0x18014D2A6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a2 + 104));
}
