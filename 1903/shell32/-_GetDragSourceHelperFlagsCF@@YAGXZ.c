/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x18022CE94
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18022CB5C (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022D9D0 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_18068098C;
  if ( !dword_18068098C )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18068098C = result;
  }
  return result;
}
