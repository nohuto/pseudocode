/*
 * XREFs of ??0LinearGradientBrush@Gdiplus@@QAE@ABVRect@1@ABVColor@1@1W4LinearGradientMode@1@@Z @ 0x69B1B64D
 * Callers:
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z @ 0x69B2404C (-_DrawScannerLight@COperationStatusTileRateChart@@AAEXPAUHDC__@@HH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

_DWORD *__thiscall Gdiplus::LinearGradientBrush::LinearGradientBrush(
        _DWORD *this,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v6; // eax
  int v8; // [esp+8h] [ebp-8h] BYREF

  v8 = 0;
  this[2] = 6;
  *this = &Gdiplus::LinearGradientBrush::`vftable';
  v6 = GdipCreateLineBrushFromRectI(a2, *a3, *a4, 0, 0, &v8);
  this[1] = v8;
  this[2] = v6;
  return this;
}
