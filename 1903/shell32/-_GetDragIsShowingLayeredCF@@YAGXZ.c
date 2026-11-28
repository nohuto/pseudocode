/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x18022CE2C
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18022A220 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18022BB68 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x18022CC00 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1806809A4;
  if ( !dword_1806809A4 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1806809A4 = result;
  }
  return result;
}
