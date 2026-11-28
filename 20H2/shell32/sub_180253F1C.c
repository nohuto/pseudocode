/*
 * XREFs of sub_180253F1C @ 0x180253F1C
 * Callers:
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 *     sub_180253794 @ 0x180253794 (sub_180253794.c)
 * Callees:
 *     <none>
 */

UINT sub_180253F1C()
{
  UINT result; // eax

  result = dword_1806DB2CC;
  if ( !dword_1806DB2CC )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1806DB2CC = result;
  }
  return result;
}
