/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x180227EE0
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1802284A4 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180228AB8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_18067D47C;
  if ( !dword_18067D47C )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_18067D47C = result;
  }
  return result;
}
