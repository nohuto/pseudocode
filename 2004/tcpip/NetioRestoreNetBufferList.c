/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C008EEE0
 * Callers:
 *     RawEndSendMessages @ 0x1C008EE4C (RawEndSendMessages.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C016AF70 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C0171F90 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0176FB0 (IppFragmentGroupNetBufferListsComplete.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C0178510 (IppReassemblyNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C00731F0 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i);
}
