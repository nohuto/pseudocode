/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180252CF4
 * Callers:
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180251C90 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802529F4 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180252A98 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_1806DB2EC;
  if ( !dword_1806DB2EC )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_1806DB2EC = result;
  }
  return result;
}
