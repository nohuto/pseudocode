/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180252CC0
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180250260 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180251A14 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180252A98 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1806DB2F8;
  if ( !dword_1806DB2F8 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1806DB2F8 = result;
  }
  return result;
}
