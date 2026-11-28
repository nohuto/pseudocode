/*
 * XREFs of sub_180253A60 @ 0x180253A60
 * Callers:
 *     sub_180251000 @ 0x180251000 (sub_180251000.c)
 *     sub_1802527B4 @ 0x1802527B4 (sub_1802527B4.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 * Callees:
 *     <none>
 */

UINT sub_180253A60()
{
  UINT result; // eax

  result = dword_1806DB2D0;
  if ( !dword_1806DB2D0 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1806DB2D0 = result;
  }
  return result;
}
