/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C008028C
 * Callers:
 *     FlpSerializedAddWolPatternWorker @ 0x1C0080120 (FlpSerializedAddWolPatternWorker.c)
 *     FlSetAllWolPatternParameters @ 0x1C00801A0 (FlSetAllWolPatternParameters.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C0080544 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C0081E90 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpDisableWakeup @ 0x1C0193FE8 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01940C4 (FlpEnableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C0195CA4 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C0196158 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C0196318 (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01970F8 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01972D8 (FlpSetArpNDOffload.c)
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
