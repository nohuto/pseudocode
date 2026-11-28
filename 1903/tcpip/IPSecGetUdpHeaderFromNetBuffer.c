/*
 * XREFs of IPSecGetUdpHeaderFromNetBuffer @ 0x1C0245CF8
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C019E108 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetUdpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 2u, 0);
}
