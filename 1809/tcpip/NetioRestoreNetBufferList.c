/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C00B1278
 * Callers:
 *     RawEndSendMessages @ 0x1C00B11AC (RawEndSendMessages.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C00DFF80 (IppReassemblyNetBufferListsComplete.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C0188F40 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C018E400 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0192CE0 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0089640 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i);
}
