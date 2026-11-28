/*
 * XREFs of ExpressRootPortAckPmeEvent @ 0x1C0018A78
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A760 (RootPmeEventDispatcher.c)
 *     PciDisablePme @ 0x1C0017108 (PciDisablePme.c)
 *     ExpressBridgePowerDown @ 0x1C00184E4 (ExpressBridgePowerDown.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C001E730 (ExpressRootPortPmeInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressRootPortAckPmeEvent(__int64 a1)
{
  __int64 v1; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0x10000;
  return PciWriteSlotConfig(
           *(_QWORD *)(*(_QWORD *)v1 + 56LL),
           *(_DWORD *)(v1 + 8),
           (__int64)&v3,
           (unsigned int)*(unsigned __int8 *)(v1 + 669) + 32,
           4);
}
