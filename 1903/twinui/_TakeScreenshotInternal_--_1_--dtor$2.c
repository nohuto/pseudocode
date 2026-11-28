/*
 * XREFs of _TakeScreenshotInternal_::_1_::dtor$2 @ 0x18024642A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TakeScreenshotInternal_::_1_::dtor_2(
        __int64 a1,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t> > > *a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(a2 + 11);
}
