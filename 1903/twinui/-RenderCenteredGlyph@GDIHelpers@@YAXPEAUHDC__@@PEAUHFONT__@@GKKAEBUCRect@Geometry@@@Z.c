/*
 * XREFs of ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x1801FA754
 * Callers:
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801FA3C0 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180045CDC (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1801FA14C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA?AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z @ 0x1801FA294 (-GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA-AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z.c)
 */

void __fastcall GDIHelpers::RenderCenteredGlyph(
        HDC hdc,
        HFONT__ *font,
        wchar_t glyph,
        unsigned int clrBackground,
        COLORREF clrGlyph,
        const Geometry::CRect *rc)
{
  HGDIOBJ v10; // rbx
  WCHAR szGlyph[4]; // [rsp+30h] [rbp-48h] BYREF
  Geometry::CRect rcText; // [rsp+38h] [rbp-40h] BYREF

  GDIHelpers::FillRectARGB(hdc, rc, glyph, clrBackground);
  v10 = SelectObject(hdc, font);
  SetBkColor(hdc, clrBackground);
  SetTextColor(hdc, clrGlyph);
  GDIHelpers::GetDrawTextRectForCenteredGlyph(&rcText, hdc, glyph, rc);
  if ( !Geometry::CRect::IsEmpty(&rcText) )
  {
    szGlyph[1] = 0;
    szGlyph[0] = glyph;
    DrawTextW(hdc, szGlyph, 1, &rcText, 0x21u);
  }
  SelectObject(hdc, v10);
}
