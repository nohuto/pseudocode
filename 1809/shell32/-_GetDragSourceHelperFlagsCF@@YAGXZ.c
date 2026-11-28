/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180227F7C
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180227C44 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180228AB8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_18067D46C;
  if ( !dword_18067D46C )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18067D46C = result;
  }
  return result;
}
