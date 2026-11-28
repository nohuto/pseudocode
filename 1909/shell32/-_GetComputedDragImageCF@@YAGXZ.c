/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x18022C320
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x18022BE58 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18022D7B0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_18068094C;
  if ( !dword_18068094C )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_18068094C = result;
  }
  return result;
}
