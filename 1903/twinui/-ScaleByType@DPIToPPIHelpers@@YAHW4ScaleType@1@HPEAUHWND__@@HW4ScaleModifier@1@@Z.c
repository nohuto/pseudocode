/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18041FF90
 * Callers:
 *     s_DrawGlyph @ 0x18041E16C (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x18041EA80 (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x18041F4A0 (s_OnMeasureItem.c)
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
