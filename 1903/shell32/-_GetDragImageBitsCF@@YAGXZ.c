/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x18022CDF8
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022D3BC (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022D9D0 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1806809A0;
  if ( !dword_1806809A0 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1806809A0 = result;
  }
  return result;
}
