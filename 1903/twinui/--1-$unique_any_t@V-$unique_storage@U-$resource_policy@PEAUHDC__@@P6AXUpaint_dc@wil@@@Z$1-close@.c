/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUpaint_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023A160
 * Callers:
 *     _ShadingEngine::_Paint_::_1_::dtor$0 @ 0x18023AB0F (_ShadingEngine--_Paint_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::paint_dc),&public: static void wil::paint_dc::close(wil::paint_dc),wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::paint_dc),&public: static void wil::paint_dc::close(wil::paint_dc),wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::paint_dc),&wil::paint_dc::close,wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t> > > *this)
{
  __m128i v1; // xmm2
  _QWORD Paint[11]; // [rsp+30h] [rbp-58h] BYREF

  v1 = *(__m128i *)&this->m_ptr.hwnd;
  *(_OWORD *)&Paint[2] = *(_OWORD *)&this->m_ptr.ps.fErase;
  *(_OWORD *)&Paint[4] = *(_OWORD *)&this->m_ptr.ps.rcPaint.bottom;
  *(_OWORD *)&Paint[6] = *(_OWORD *)&this->m_ptr.ps.rgbReserved[4];
  *(_OWORD *)&Paint[8] = *(_OWORD *)&this->m_ptr.ps.rgbReserved[20];
  if ( _mm_srli_si128(v1, 8).m128i_u64[0] )
    EndPaint(this->m_ptr.hwnd, (const PAINTSTRUCT *)&Paint[1]);
}
