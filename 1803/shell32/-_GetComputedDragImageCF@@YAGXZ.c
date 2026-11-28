/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x1801DE6E4
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801DE270 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1801DF990 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1805FE3D8;
  if ( !dword_1805FE3D8 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1805FE3D8 = result;
  }
  return result;
}
