/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x18022C458
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802297B0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18022B0F8 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18022BE58 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_18068095C;
  if ( !dword_18068095C )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_18068095C = result;
  }
  return result;
}
