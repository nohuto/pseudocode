/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C0095ED0
 * Callers:
 *     RawEndSendMessages @ 0x1C0095E3C (RawEndSendMessages.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C016BD40 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C0172D60 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0177DA0 (IppFragmentGroupNetBufferListsComplete.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C0179300 (IppReassemblyNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0063C90 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i, a2);
}
