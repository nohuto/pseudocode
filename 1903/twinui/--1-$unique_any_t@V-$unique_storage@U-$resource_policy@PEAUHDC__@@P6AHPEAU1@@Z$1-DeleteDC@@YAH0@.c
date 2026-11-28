/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180245CB8
 * Callers:
 *     _TakeScreenshotInternal_::_1_::dtor$1 @ 0x18024641E (_TakeScreenshotInternal_--_1_--dtor$1.c)
 *     _TakeScreenshotInternal_::_1_::dtor$2 @ 0x18024642A (_TakeScreenshotInternal_--_1_--dtor$2.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$1 @ 0x1802E0942 (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$1.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$3 @ 0x1802E095A (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t> > > *this)
{
  HDC__ *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    DeleteDC(m_ptr);
}
