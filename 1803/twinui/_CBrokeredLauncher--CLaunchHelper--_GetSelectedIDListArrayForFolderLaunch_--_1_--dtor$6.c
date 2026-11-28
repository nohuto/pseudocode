/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$6 @ 0x1800ED70B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>>((void **)(a2 + 88));
}
