/*
 * XREFs of _Windows::Internal::Feedback::TakeScreenshotInternal_::_1_::dtor$3 @ 0x180226E92
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Windows::Internal::Feedback::TakeScreenshotInternal_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HPALETTE__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HPALETTE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HPALETTE__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HPALETTE__ *,0,std::nullptr_t>>>((void **)(a2 + 56));
}
