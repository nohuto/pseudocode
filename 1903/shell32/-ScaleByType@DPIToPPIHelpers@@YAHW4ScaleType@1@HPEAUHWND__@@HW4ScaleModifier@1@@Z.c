/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x18054E4A4
 * Callers:
 *     s_DrawGlyph @ 0x18054C6A4 (s_DrawGlyph.c)
 *     s_OnDrawItem @ 0x18054CF9C (s_OnDrawItem.c)
 *     s_OnMeasureItem @ 0x18054D9BC (s_OnMeasureItem.c)
 * Callees:
 *     <none>
 */

int __fastcall DPIToPPIHelpers::ScaleByType(int a1, int a2, HWND a3, int a4)
{
  if ( a1 == 1 )
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0);
  else
    return DPIToPPIHelpers::ScaleBySpecificDPI(a2, a4, 0);
}
