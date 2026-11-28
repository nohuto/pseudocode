/*
 * XREFs of sub_1802539C4 @ 0x1802539C4
 * Callers:
 *     sub_180253500 @ 0x180253500 (sub_180253500.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180254E60 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 * Callees:
 *     <none>
 */

UINT sub_1802539C4()
{
  UINT result; // eax

  result = dword_1806DB2C8;
  if ( !dword_1806DB2C8 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1806DB2C8 = result;
  }
  return result;
}
