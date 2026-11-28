/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x180227E78
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1802279B0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180229300 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_18067D464;
  if ( !dword_18067D464 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_18067D464 = result;
  }
  return result;
}
