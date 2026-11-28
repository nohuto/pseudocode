/*
 * XREFs of IPSecGetIPVersionFromSadbSa @ 0x1C023C354
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C019738C (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPVersionFromSadbSa(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}
