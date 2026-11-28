/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C008BA88
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C0085260 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C008A9A0 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C008AA20 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C008AB10 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSetLocalPortWakePattern @ 0x1C008B954 (FlpSetLocalPortWakePattern.c)
 *     FlpEnableWakeup @ 0x1C00C86E0 (FlpEnableWakeup.c)
 *     FlpSetArpNDOffload @ 0x1C00C8FDC (FlpSetArpNDOffload.c)
 *     FlpSetDirectWolPattern @ 0x1C00D192C (FlpSetDirectWolPattern.c)
 *     FlpDisableWakeup @ 0x1C01B06E8 (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B0914 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B18B4 (FlpSetDirectTcpPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01B57E8 (FlpSetAddressWolPattern.c)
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
