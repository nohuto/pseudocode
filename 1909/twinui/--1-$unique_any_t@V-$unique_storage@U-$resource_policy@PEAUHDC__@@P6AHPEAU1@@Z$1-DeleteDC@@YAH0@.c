/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180244A48
 * Callers:
 *     _TakeScreenshotInternal_::_1_::dtor$1 @ 0x1802451AE (_TakeScreenshotInternal_--_1_--dtor$1.c)
 *     _TakeScreenshotInternal_::_1_::dtor$2 @ 0x1802451BA (_TakeScreenshotInternal_--_1_--dtor$2.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$1 @ 0x1802DF972 (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$3 @ 0x1802DF98A (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(
        HDC *a1)
{
  HDC v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteDC(v1);
  return result;
}
