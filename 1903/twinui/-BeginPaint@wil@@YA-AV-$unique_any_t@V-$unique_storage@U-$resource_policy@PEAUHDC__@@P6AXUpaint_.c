/*
 * XREFs of ?BeginPaint@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUpaint_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAUHWND__@@PEAUtagPAINTSTRUCT@@@Z @ 0x18023A3AC
 * Callers:
 *     ?_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x18023A7DC (-_Paint@ShadingEngine@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::paint_dc),&wil::paint_dc::close,wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t> > > *__fastcall wil::BeginPaint(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__cdecl*)(wil::paint_dc),&wil::paint_dc::close,wistd::integral_constant<unsigned __int64,0>,wil::paint_dc,HDC__ *,0,std::nullptr_t> > > *result,
        HWND hwnd,
        tagPAINTSTRUCT *a3)
{
  wil::paint_dc *v5; // rdi
  char v6; // bl
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  wil::paint_dc Paint; // [rsp+30h] [rbp-D0h] BYREF
  wil::paint_dc v17; // [rsp+80h] [rbp-80h] BYREF
  wil::paint_dc v18; // [rsp+D0h] [rbp-30h] BYREF
  wil::paint_dc pdc; // [rsp+120h] [rbp+20h] BYREF

  memset_0(&pdc, 0, sizeof(pdc));
  if ( BeginPaint(hwnd, &pdc.ps) )
  {
    v5 = &v17;
    v6 = 2;
    v17 = pdc;
  }
  else
  {
    memset_0(&v18, 0, sizeof(v18));
    v5 = &v18;
    v6 = 1;
  }
  v7 = *(_OWORD *)&v5->ps.fErase;
  *(_OWORD *)&result->m_ptr.hwnd = *(_OWORD *)&v5->hwnd;
  v8 = *(_OWORD *)&v5->ps.rcPaint.bottom;
  *(_OWORD *)&result->m_ptr.ps.fErase = v7;
  v9 = *(_OWORD *)&v5->ps.rgbReserved[4];
  *(_OWORD *)&result->m_ptr.ps.rcPaint.bottom = v8;
  v10 = *(_OWORD *)&v5->ps.rgbReserved[20];
  *(_OWORD *)&result->m_ptr.ps.rgbReserved[4] = v9;
  *(_OWORD *)&result->m_ptr.ps.rgbReserved[20] = v10;
  memset_0(&Paint, 0, sizeof(Paint));
  v11 = *(_OWORD *)&Paint.ps.fErase;
  *(_OWORD *)&v5->hwnd = *(_OWORD *)&Paint.hwnd;
  v12 = *(_OWORD *)&Paint.ps.rcPaint.bottom;
  *(_OWORD *)&v5->ps.fErase = v11;
  v13 = *(_OWORD *)&Paint.ps.rgbReserved[4];
  *(_OWORD *)&v5->ps.rcPaint.bottom = v12;
  v14 = *(_OWORD *)&Paint.ps.rgbReserved[20];
  *(_OWORD *)&v5->ps.rgbReserved[4] = v13;
  *(_OWORD *)&v5->ps.rgbReserved[20] = v14;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( v17.ps.hdc )
    {
      Paint = v17;
      EndPaint(v17.hwnd, &Paint.ps);
    }
  }
  if ( (v6 & 1) != 0 && v18.ps.hdc )
  {
    Paint = v18;
    EndPaint(v18.hwnd, &Paint.ps);
  }
  return result;
}
