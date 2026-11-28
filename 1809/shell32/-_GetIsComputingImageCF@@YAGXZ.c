/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ @ 0x1802281EC
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1802279B0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180227C44 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180228F80 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180229300 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetIsComputingImageCF(void)
{
  UINT result; // eax

  result = dword_18067D460;
  if ( !dword_18067D460 )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_18067D460 = result;
  }
  return result;
}
