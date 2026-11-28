/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x180252C58
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18025325C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180253874 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x180254690 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_1806DB2E8;
  if ( !dword_1806DB2E8 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1806DB2E8 = result;
  }
  return result;
}
