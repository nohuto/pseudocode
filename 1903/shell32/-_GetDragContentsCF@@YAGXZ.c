/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x18022CDC4
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022D3BC (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022D9D0 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x18022E7C0 (SHDoDragDrop.c)
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_18068099C;
  if ( !dword_18068099C )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_18068099C = result;
  }
  return result;
}
