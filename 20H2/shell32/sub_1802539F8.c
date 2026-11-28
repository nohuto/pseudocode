/*
 * XREFs of sub_1802539F8 @ 0x1802539F8
 * Callers:
 *     sub_180253FFC @ 0x180253FFC (sub_180253FFC.c)
 *     sub_180254614 @ 0x180254614 (sub_180254614.c)
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT sub_1802539F8()
{
  UINT result; // eax

  result = dword_1806DB2D8;
  if ( !dword_1806DB2D8 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1806DB2D8 = result;
  }
  return result;
}
