/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x18022CD90
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18022C8C8 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18022E220 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_180680988;
  if ( !dword_180680988 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_180680988 = result;
  }
  return result;
}
