/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801E1C80
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801E23FC (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1801E19EC (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801E1B0C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x1801E2014 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC a2)
{
  __int64 Color; // rax
  unsigned __int16 v5; // bx
  const struct tagRECT *v6; // r8
  __int64 v7; // rax
  int v8; // edx
  HFONT v9; // r8
  HDC v10; // rdx
  struct Geometry::CRect *v11[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  if ( GetClientRect(*((HWND *)this + 6), &Rect) )
  {
    Color = CImmersiveColor::GetColor(4u);
    v5 = Color;
    GDIHelpers::FillRectARGB(a2, &Rect, v6, Color & 0xFFFFFF);
    if ( *((_QWORD *)this + 8) )
    {
      v7 = CImmersiveColor::GetColor(0x152u);
      v8 = (unsigned __int64)(21990232560LL * *((_DWORD *)this + 18)) >> 32;
      *(tagRECT *)v11 = Rect;
      v9 = (HFONT)(((unsigned int)v8 >> 31) + (v8 >> 5));
      v10 = (HDC)*((_QWORD *)this + 8);
      HIDWORD(v11[0]) = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
                       - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4))
                       - (int)v9)
                      / 2;
      HIDWORD(v11[1]) = (_DWORD)v9 + HIDWORD(v11[0]);
      LOWORD(v9) = (unsigned int)(*((_DWORD *)this + 10) - 2) <= 1 ? -6289 : -6268;
      GDIHelpers::RenderCenteredGlyph(a2, v10, v9, v5, v7 & 0xFFFFFF, (unsigned int)v11, v11[0]);
    }
  }
}
