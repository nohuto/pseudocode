/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x18022D2E4
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18022A390 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18022CB5C (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_1806809A8;
  if ( !dword_1806809A8 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1806809A8 = result;
  }
  return result;
}
