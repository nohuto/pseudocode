/*
 * XREFs of IPSecGetIcmpHeaderFromNetBuffer @ 0x1C0241A90
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C019C994 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIcmpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 4u, 0);
}
