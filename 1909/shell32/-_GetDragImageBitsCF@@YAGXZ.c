/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x18022C388
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022C94C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022CF60 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_180680964;
  if ( !dword_180680964 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_180680964 = result;
  }
  return result;
}
