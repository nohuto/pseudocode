/*
 * XREFs of FlpWaitForMiniportToReturnTransmittedPackets @ 0x1C0229978
 * Callers:
 *     FlpUninitializePacketProviderInterface @ 0x1C00DF528 (FlpUninitializePacketProviderInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpWaitForMiniportToReturnTransmittedPackets(__int64 a1)
{
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80));
}
