/*
 * XREFs of IdpIsQosDisabled @ 0x1C0253AB0
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0253D00 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02540CC (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02542A8 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IdpIsQosDisabled(__int64 a1)
{
  return *(_BYTE *)a1 == 0xFF && !*(_DWORD *)(a1 + 4);
}
