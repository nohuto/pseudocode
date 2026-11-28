/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802268B4
 * Callers:
 *     _Windows::Internal::Feedback::TakeScreenshotInternal_::_1_::dtor$0 @ 0x180226E6E (_Windows--Internal--Feedback--TakeScreenshotInternal_--_1_--dtor$0.c)
 *     _Windows::Internal::Feedback::TakeScreenshotInternal_::_1_::dtor$1 @ 0x180226E7A (_Windows--Internal--Feedback--TakeScreenshotInternal_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$1 @ 0x1802C28F6 (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$3 @ 0x1802C290E (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t>>>(
        HDC *a1)
{
  HDC v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteDC(v1);
  return result;
}
