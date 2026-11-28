/*
 * XREFs of _CInputMethodsData::EnumerateSupportedInputMethods_::_1_::dtor$4 @ 0x18024D392
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CInputMethodsData::EnumerateSupportedInputMethods_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>((HMODULE *)(*(_QWORD *)(a2 + 40) + 528LL));
}
