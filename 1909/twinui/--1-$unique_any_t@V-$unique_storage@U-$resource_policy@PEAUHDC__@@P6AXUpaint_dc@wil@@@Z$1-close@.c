/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUpaint_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180238DF0
 * Callers:
 *     _ShadingEngine::_Paint_::_1_::dtor$0 @ 0x18023979F (_ShadingEngine--_Paint_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::paint_dc),&public: static void wil::paint_dc::close(wil::paint_dc),wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (*)(wil::paint_dc),&public: static void wil::paint_dc::close(wil::paint_dc),wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t>>>(
        __m128i *a1)
{
  __m128i v1; // xmm2
  unsigned __int64 v2; // rax
  _OWORD Paint[5]; // [rsp+30h] [rbp-58h] BYREF

  v1 = *a1;
  Paint[1] = a1[1];
  Paint[2] = a1[2];
  Paint[3] = a1[3];
  Paint[4] = a1[4];
  v2 = _mm_srli_si128(v1, 8).m128i_u64[0];
  if ( v2 )
  {
    Paint[0] = *a1;
    Paint[1] = a1[1];
    Paint[2] = a1[2];
    Paint[3] = a1[3];
    Paint[4] = a1[4];
    LODWORD(v2) = EndPaint(*(HWND *)&Paint[0], (const PAINTSTRUCT *)((char *)Paint + 8));
  }
  return v2;
}
