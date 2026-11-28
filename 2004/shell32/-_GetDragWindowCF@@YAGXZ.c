/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x180252D5C
 * Callers:
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180250260 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180251A14 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x180252760 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_1806DB2E0;
  if ( !dword_1806DB2E0 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1806DB2E0 = result;
  }
  return result;
}
