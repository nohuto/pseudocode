/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x1801DE7AC
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801DE4E8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801DF1E0 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_1805FE3E8;
  if ( !dword_1805FE3E8 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_1805FE3E8 = result;
  }
  return result;
}
