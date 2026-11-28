/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x1801DE75C
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1801DBF00 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1801DD62C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801DE584 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1805FE3E0;
  if ( !dword_1805FE3E0 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1805FE3E0 = result;
  }
  return result;
}
