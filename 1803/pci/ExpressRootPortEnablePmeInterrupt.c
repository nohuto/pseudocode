/*
 * XREFs of ExpressRootPortEnablePmeInterrupt @ 0x1C0006A88
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C0006A04 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C001C0D4 (ExpressRootPortPmeEventWorker.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006ACC (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortEnablePmeInterrupt(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 1364) |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 56LL),
           *(unsigned int *)(v1 + 8),
           a1 + 1364,
           (unsigned int)*(unsigned __int8 *)(v1 + 669) + 28,
           2);
}
