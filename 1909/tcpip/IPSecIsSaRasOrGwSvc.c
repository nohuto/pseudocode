/*
 * XREFs of IPSecIsSaRasOrGwSvc @ 0x1C024072C
 * Callers:
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0198530 (IPSecInboundVerifyPacketOnDetunneling.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaRasOrGwSvc(__int64 a1)
{
  return *(_QWORD *)(a1 + 336) != 0LL;
}
