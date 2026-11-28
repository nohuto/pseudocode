/*
 * XREFs of sub_1801E9DE8 @ 0x1801E9DE8
 * Callers:
 *     sub_1801F023C @ 0x1801F023C (sub_1801F023C.c)
 *     sub_1801F5B80 @ 0x1801F5B80 (sub_1801F5B80.c)
 * Callees:
 *     <none>
 */

UINT sub_1801E9DE8()
{
  UINT result; // eax

  result = (unsigned __int16)word_1806DA818;
  if ( !word_1806DA818 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_1806DA818 = result;
  }
  return result;
}
