/*
 * XREFs of __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$4 @ 0x1802DF996
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall _anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HPALETTE__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HPALETTE__ *,HPALETTE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HPALETTE__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HPALETTE__ *,HPALETTE__ *,0,std::nullptr_t>>>((void **)(a2 + 128));
}
