/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x18022C424
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18022C0EC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18022CF60 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_180680954;
  if ( !dword_180680954 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_180680954 = result;
  }
  return result;
}
