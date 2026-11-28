/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor$6 @ 0x1801AF2A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::_GetSelectedIDListArrayForFolderLaunch_::_1_::dtor_6(
        __int64 a1,
        wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(a2 + 11);
}
