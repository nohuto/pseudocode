/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x18022CEC8
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18022A220 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18022BB68 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18022C8C8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_180680994;
  if ( !dword_180680994 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_180680994 = result;
  }
  return result;
}
