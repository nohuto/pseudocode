/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x1801DE734
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801DEC5C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801DF1E0 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1805FE3EC;
  if ( !dword_1805FE3EC )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1805FE3EC = result;
  }
  return result;
}
