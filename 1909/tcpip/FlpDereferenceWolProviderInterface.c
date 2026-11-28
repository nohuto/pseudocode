/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C008D158
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C0086250 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C008C070 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C008C0F0 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C008C1E0 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSetLocalPortWakePattern @ 0x1C008D024 (FlpSetLocalPortWakePattern.c)
 *     FlpEnableWakeup @ 0x1C00CB038 (FlpEnableWakeup.c)
 *     FlpSetArpNDOffload @ 0x1C00CB934 (FlpSetArpNDOffload.c)
 *     FlpSetDirectWolPattern @ 0x1C00D427C (FlpSetDirectWolPattern.c)
 *     FlpDisableWakeup @ 0x1C01B01A8 (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B03D4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B1374 (FlpSetDirectTcpPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01B52A8 (FlpSetAddressWolPattern.c)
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
