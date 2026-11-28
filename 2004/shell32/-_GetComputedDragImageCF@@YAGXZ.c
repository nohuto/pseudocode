/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x180252C24
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x180252760 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802540C0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1806DB2D8;
  if ( !dword_1806DB2D8 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1806DB2D8 = result;
  }
  return result;
}
