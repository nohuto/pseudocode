/*
 * XREFs of sub_180253AC8 @ 0x180253AC8
 * Callers:
 *     sub_180253794 @ 0x180253794 (sub_180253794.c)
 *     sub_180254614 @ 0x180254614 (sub_180254614.c)
 * Callees:
 *     <none>
 */

UINT sub_180253AC8()
{
  UINT result; // eax

  result = dword_1806DB2E8;
  if ( !dword_1806DB2E8 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_1806DB2E8 = result;
  }
  return result;
}
