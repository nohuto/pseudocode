/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x18022C874
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180229920 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18022C0EC (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_180680950;
  if ( !dword_180680950 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_180680950 = result;
  }
  return result;
}
