/*
 * XREFs of sub_180253A94 @ 0x180253A94
 * Callers:
 *     sub_180252A30 @ 0x180252A30 (sub_180252A30.c)
 *     sub_180253794 @ 0x180253794 (sub_180253794.c)
 *     sub_180253838 @ 0x180253838 (sub_180253838.c)
 * Callees:
 *     <none>
 */

UINT sub_180253A94()
{
  UINT result; // eax

  result = dword_1806DB2E4;
  if ( !dword_1806DB2E4 )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_1806DB2E4 = result;
  }
  return result;
}
