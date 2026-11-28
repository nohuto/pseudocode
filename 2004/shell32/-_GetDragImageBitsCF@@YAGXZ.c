/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x180252C8C
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18025325C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180253874 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1806DB2E4;
  if ( !dword_1806DB2E4 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1806DB2E4 = result;
  }
  return result;
}
