/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x18025317C
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802503D0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802529F4 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_1806DB2F4;
  if ( !dword_1806DB2F4 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1806DB2F4 = result;
  }
  return result;
}
