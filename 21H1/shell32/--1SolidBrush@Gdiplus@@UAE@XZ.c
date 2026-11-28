/*
 * XREFs of ??1SolidBrush@Gdiplus@@UAE@XZ @ 0x69AD9C72
 * Callers:
 *     ?_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z @ 0x69C25C34 (-_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall Gdiplus::SolidBrush::~SolidBrush(Gdiplus::SolidBrush *this)
{
  int v1; // [esp-4h] [ebp-4h]

  v1 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(v1);
}
