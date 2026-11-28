/*
 * XREFs of _DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem_::_1_::dtor$1 @ 0x1800D5681
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>>((void **)(a2 + 40));
}
