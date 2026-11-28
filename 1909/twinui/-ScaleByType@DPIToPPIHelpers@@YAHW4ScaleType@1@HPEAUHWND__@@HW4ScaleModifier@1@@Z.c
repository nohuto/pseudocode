/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180425180
 * Callers:
 *     s_DrawGlyph @ 0x18042335C (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x180423C70 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x180424690 (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleByType(int a1, int a2, HWND a3, int a4)
{
  if ( a1 == 1 )
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0);
  else
    return DPIToPPIHelpers::ScaleBySpecificDPI(a2, a4, 0LL);
}
