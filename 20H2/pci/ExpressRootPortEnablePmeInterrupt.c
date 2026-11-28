/*
 * XREFs of ExpressRootPortEnablePmeInterrupt @ 0x1C000D880
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x1C000D7E4 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortPmeEventWorker @ 0x1C0024FE8 (ExpressRootPortPmeEventWorker.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C000D8D0 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortEnablePmeInterrupt(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 1852) |= 8u;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 104LL),
           *(unsigned int *)(v1 + 8),
           a1 + 1852,
           (unsigned int)*(unsigned __int8 *)(v1 + 925) + 28,
           2);
}
