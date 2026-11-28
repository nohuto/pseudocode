/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C00AB498
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C009F550 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C00AAA00 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C00AAA80 (FlSetAllWolPatternParameters.c)
 *     FlpSetLocalPortWakePattern @ 0x1C00AB340 (FlpSetLocalPortWakePattern.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C00AB818 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpEnableWakeup @ 0x1C00D6200 (FlpEnableWakeup.c)
 *     FlpSetArpNDOffload @ 0x1C00D6A9C (FlpSetArpNDOffload.c)
 *     FlpSetDirectWolPattern @ 0x1C00E0954 (FlpSetDirectWolPattern.c)
 *     FlpDisableWakeup @ 0x1C01AEC08 (FlpDisableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C01AFC10 (FlpSetDirectTcpPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01B248C (FlpSetAddressWolPattern.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 764), 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent((PRKEVENT)(a1 + 768), 0, 0);
  return result;
}
