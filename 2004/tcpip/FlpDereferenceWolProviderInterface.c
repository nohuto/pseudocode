/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C00837D4
 * Callers:
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C0083610 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C0083660 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C00836E0 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0083C90 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpDisableWakeup @ 0x1C019F85C (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C019F938 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C019FF44 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A18C0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A1D64 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A1EFC (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01A6934 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A6B24 (FlpSetArpNDOffload.c)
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
