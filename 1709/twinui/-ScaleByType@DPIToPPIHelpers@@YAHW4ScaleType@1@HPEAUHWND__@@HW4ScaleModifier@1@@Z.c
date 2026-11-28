/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x180480BB4
 * Callers:
 *     s_DrawGlyph @ 0x18047EFC0 (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x18047F830 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x1804801BC (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleByType(DPIToPPIHelpers::ScaleType type, unsigned int cxy, HWND hwnd, int xDpi)
{
  if ( type == PPI )
    return DPIToPPIHelpers::ScaleByPPI(cxy, hwnd, None);
  else
    return DPIToPPIHelpers::ScaleBySpecificDPI(cxy, xDpi, 0LL);
}
