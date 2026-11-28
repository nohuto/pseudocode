/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802283CC
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180225530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180227C44 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_18067D468;
  if ( !dword_18067D468 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_18067D468 = result;
  }
  return result;
}
