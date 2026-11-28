/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x18022C3BC
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802297B0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18022B0F8 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x18022C190 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_180680968;
  if ( !dword_180680968 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_180680968 = result;
  }
  return result;
}
