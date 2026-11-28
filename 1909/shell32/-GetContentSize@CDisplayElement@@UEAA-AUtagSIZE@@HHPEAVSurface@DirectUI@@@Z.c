/*
 * XREFs of ?GetContentSize@CDisplayElement@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803F3950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z @ 0x1803F3F04 (-_InitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAPEAUHFONT__@@PEAPEAVFontCache@DirectUI@@@Z.c)
 *     ?_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z @ 0x1803F4080 (-_UninitFont@CDisplayElement@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEAVFontCache@DirectUI@@@Z.c)
 */

struct tagSIZE __fastcall CDisplayElement::GetContentSize(
        CDisplayElement *this,
        _QWORD *a2,
        int a3,
        struct DirectUI::Surface *a4,
        DirectUI::DCSurface *a5)
{
  int v5; // r15d
  HDC HDC; // rax
  HDC v10; // rax
  HGDIOBJ v11; // rax
  __int64 v12; // rcx
  void *v13; // rbx
  HDC v14; // rax
  HDC v15; // rax
  HDC v16; // rdx
  HGDIOBJ h; // [rsp+30h] [rbp-58h] BYREF
  struct DirectUI::FontCache *v19; // [rsp+38h] [rbp-50h] BYREF
  _DWORD v20[2]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  v5 = (int)a4;
  if ( *((_QWORD *)this + 28) )
  {
    h = 0LL;
    v19 = 0LL;
    HDC = DirectUI::DCSurface::GetHDC(a5);
    CDisplayElement::_InitFont(this, HDC, (HFONT *)&h, &v19);
    v10 = DirectUI::DCSurface::GetHDC(a5);
    v11 = SelectObject(v10, h);
    v12 = *((_QWORD *)this + 28);
    v13 = v11;
    v20[0] = a3;
    v20[1] = v5;
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v12 + 72LL))(v12, 0LL, 48LL);
    v14 = DirectUI::DCSurface::GetHDC(a5);
    (*(void (__fastcall **)(_QWORD, __int64, HDC, _DWORD *, _QWORD *))(**((_QWORD **)this + 28) + 32LL))(
      *((_QWORD *)this + 28),
      1LL,
      v14,
      v20,
      a2);
    v15 = DirectUI::DCSurface::GetHDC(a5);
    SelectObject(v15, v13);
    DirectUI::DCSurface::GetHDC(a5);
    CDisplayElement::_UninitFont(this, v16, (HFONT)h, v19);
  }
  else
  {
    *a2 = **(_QWORD **)&DirectUI::Element::GetContentSize(this, (unsigned int)&v19, a3, a4);
  }
  return (struct tagSIZE)a2;
}
