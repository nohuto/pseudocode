/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x1801DE70C
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801DEC5C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801DF1E0 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x1801E0110 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_1805FE3F0;
  if ( !dword_1805FE3F0 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1805FE3F0 = result;
  }
  return result;
}
