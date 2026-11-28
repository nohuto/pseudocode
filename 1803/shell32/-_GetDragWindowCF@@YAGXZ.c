/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x1801DE7D4
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x1801DBF00 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1801DD62C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801DE270 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_1805FE3D4;
  if ( !dword_1805FE3D4 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1805FE3D4 = result;
  }
  return result;
}
