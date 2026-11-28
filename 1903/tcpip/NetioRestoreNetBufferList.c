/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C00928B8
 * Callers:
 *     RawEndSendMessages @ 0x1C00927EC (RawEndSendMessages.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C00D1800 (IppReassemblyNetBufferListsComplete.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C018A710 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C018FC30 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C0194360 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0036B7C (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1, __int64 a2)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i, a2);
}
