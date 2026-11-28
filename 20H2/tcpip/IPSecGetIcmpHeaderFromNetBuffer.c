/*
 * XREFs of IPSecGetIcmpHeaderFromNetBuffer @ 0x1C0244ABC
 * Callers:
 *     IPSecGetHeaderFromNetBuffer @ 0x1C0183E98 (IPSecGetHeaderFromNetBuffer.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IPSecGetIcmpHeaderFromNetBuffer(struct _NET_BUFFER *a1, void *a2)
{
  return NdisGetDataBuffer(a1, 8u, a2, 4u, 0);
}
