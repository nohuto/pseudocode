/*
 * XREFs of TdhGetPropertySize @ 0x1801078A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TDHSTATUS __stdcall TdhGetPropertySize(
        PEVENT_RECORD pEvent,
        ULONG TdhContextCount,
        PTDH_CONTEXT pTdhContext,
        ULONG PropertyDataCount,
        PPROPERTY_DATA_DESCRIPTOR pPropertyData,
        ULONG *pPropertySize)
{
  if ( pPropertySize )
    *pPropertySize = 0;
  return 1;
}
