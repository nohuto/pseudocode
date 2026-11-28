/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802DDA28
 * Callers:
 *     _NotesManager::s_NotesBackgroundWndProc_::_1_::dtor$0 @ 0x180304A27 (_NotesManager--s_NotesBackgroundWndProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned __int64,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned __int64,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::window_dc),&wil::window_dc::close,wistd::integral_constant<unsigned __int64,0>,wil::window_dc,HDC__ *,0,std::nullptr_t> > > *this)
{
  if ( this->m_ptr.dc )
    ReleaseDC((HWND)_mm_srli_si128(*(__m128i *)this, 8).m128i_i64[0], this->m_ptr.dc);
}
