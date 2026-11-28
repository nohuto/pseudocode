/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x180227FB0
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1802253C0 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180226C50 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1802279B0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_18067D474;
  if ( !dword_18067D474 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_18067D474 = result;
  }
  return result;
}
