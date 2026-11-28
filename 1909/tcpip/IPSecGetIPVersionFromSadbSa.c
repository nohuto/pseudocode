/*
 * XREFs of IPSecGetIPVersionFromSadbSa @ 0x1C024047C
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0198530 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetIPVersionFromSadbSa(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}
