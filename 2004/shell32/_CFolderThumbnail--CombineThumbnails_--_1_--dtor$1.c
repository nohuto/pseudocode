/*
 * XREFs of _CFolderThumbnail::CombineThumbnails_::_1_::dtor$1 @ 0x180484672
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CFolderThumbnail::CombineThumbnails_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>>((void **)(a2 + 72));
}
