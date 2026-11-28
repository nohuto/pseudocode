/*
 * XREFs of TdhGetProperty @ 0x1800EFBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TDHSTATUS __stdcall TdhGetProperty(
        PEVENT_RECORD pEvent,
        ULONG TdhContextCount,
        PTDH_CONTEXT pTdhContext,
        ULONG PropertyDataCount,
        PPROPERTY_DATA_DESCRIPTOR pPropertyData,
        ULONG BufferSize,
        PBYTE pBuffer)
{
  if ( pBuffer && BufferSize )
    *pBuffer = 0;
  return 1;
}
