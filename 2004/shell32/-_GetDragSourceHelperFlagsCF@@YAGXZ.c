/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180252D28
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802529F4 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180253874 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_1806DB2F0;
  if ( !dword_1806DB2F0 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_1806DB2F0 = result;
  }
  return result;
}
