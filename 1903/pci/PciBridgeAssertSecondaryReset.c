/*
 * XREFs of PciBridgeAssertSecondaryReset @ 0x1C0012D00
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0018910 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciBridgeAssertSecondaryReset(unsigned int *a1)
{
  __int64 v2; // rcx
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)a1 + 104LL), a1[2], &v4, 0x3Eu, 2u);
  v2 = *(_QWORD *)a1;
  v4 |= 0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v2 + 104), a1[2], (__int64)&v4, 0x3Eu, 2);
  return (*((__int64 (__fastcall **)(_QWORD, __int64))a1 + 118))(*((_QWORD *)a1 + 119), 100LL);
}
