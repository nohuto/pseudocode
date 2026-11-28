/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180227F14
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802253C0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180226C50 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x180227CE8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_18067D480;
  if ( !dword_18067D480 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_18067D480 = result;
  }
  return result;
}
