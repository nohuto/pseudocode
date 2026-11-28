/*
 * XREFs of IPSecSetChecksumInNetBuffer @ 0x1C0246E34
 * Callers:
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C0246438 (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 * Callees:
 *     <none>
 */

NDIS_STATUS __fastcall IPSecSetChecksumInNetBuffer(__int16 a1, struct _NET_BUFFER *a2)
{
  NdisAdvanceNetBufferDataStart(a2, 0xAu, 0, 0LL);
  *(_WORD *)NdisGetDataBuffer(a2, 1u, 0LL, 1u, 0) = a1;
  return NdisRetreatNetBufferDataStart(a2, 0xAu, 0, 0LL);
}
