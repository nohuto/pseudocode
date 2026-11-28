/*
 * XREFs of _dynamic_atexit_destructor_for__g_mdmCommonDll__ @ 0x18008DD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL dynamic_atexit_destructor_for__g_mdmCommonDll__()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>(&g_mdmCommonDll);
}
