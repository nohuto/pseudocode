/*
 * XREFs of PciBridgeAssertSecondaryReset @ 0x1C00163F0
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C001CA60 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciAttemptDeviceReset @ 0x1C005F7A8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A970 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C000DCD0 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciBridgeAssertSecondaryReset(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  PciReadSlotConfig(*(_QWORD *)(v2 + 104), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v5, 0x3Eu, 2u);
  v3 = *a1;
  v5 |= 0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v3 + 104), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v5, 0x3Eu, 2u);
  return ((__int64 (__fastcall *)(__int64, __int64))a1[118])(a1[119], 100LL);
}
