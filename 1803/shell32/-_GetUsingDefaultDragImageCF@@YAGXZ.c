/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1801DEB98
 * Callers:
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1801DC050 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801DE4E8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_1805FE3DC;
  if ( !dword_1805FE3DC )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_1805FE3DC = result;
  }
  return result;
}
