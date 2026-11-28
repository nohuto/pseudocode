/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C0093F88
 * Callers:
 *     RawEndSendMessages @ 0x1C0093EBC (RawEndSendMessages.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C00D4150 (IppReassemblyNetBufferListsComplete.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C018A100 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C018F620 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0193D50 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C005B87C (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i);
}
