/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180227F48
 * Callers:
 *     ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180226ECC (-_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180227C44 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180227CE8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_18067D470;
  if ( !dword_18067D470 )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_18067D470 = result;
  }
  return result;
}
