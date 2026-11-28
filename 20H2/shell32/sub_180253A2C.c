/*
 * XREFs of sub_180253A2C @ 0x180253A2C
 * Callers:
 *     sub_180253FFC @ 0x180253FFC (sub_180253FFC.c)
 *     sub_180254614 @ 0x180254614 (sub_180254614.c)
 * Callees:
 *     <none>
 */

UINT sub_180253A2C()
{
  UINT result; // eax

  result = dword_1806DB2D4;
  if ( !dword_1806DB2D4 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1806DB2D4 = result;
  }
  return result;
}
