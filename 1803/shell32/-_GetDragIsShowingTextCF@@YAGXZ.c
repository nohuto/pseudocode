/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ @ 0x1801DE784
 * Callers:
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD888 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801DE4E8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801DE584 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_1805FE3E4;
  if ( !dword_1805FE3E4 )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_1805FE3E4 = result;
  }
  return result;
}
