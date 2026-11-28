/*
 * XREFs of ExpressRootPortDisablePmeInterrupt @ 0x1C001E184
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C000B014 (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001E730 (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortDisablePmeInterrupt(__int64 a1)
{
  *(_WORD *)(a1 + 1428) &= ~8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           a1 + 1428,
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 28,
           2);
}
