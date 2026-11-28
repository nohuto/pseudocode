/*
 * XREFs of ExpressRootPortDisablePmeInterrupt @ 0x1C0024A6C
 * Callers:
 *     ExpressRootPortDisableInterrupts @ 0x1C0004D54 (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C00250A8 (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C000D8D0 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortDisablePmeInterrupt(__int64 a1)
{
  *(_WORD *)(a1 + 1852) &= ~8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           (unsigned __int8 *)(a1 + 1852),
           (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
           2u);
}
