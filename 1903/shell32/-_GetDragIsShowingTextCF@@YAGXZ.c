/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ @ 0x18022CE60
 * Callers:
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18022BDE4 (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18022CB5C (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x18022CC00 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_180680990;
  if ( !dword_180680990 )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_180680990 = result;
  }
  return result;
}
