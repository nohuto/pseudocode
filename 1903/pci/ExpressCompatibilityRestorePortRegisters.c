/*
 * XREFs of ExpressCompatibilityRestorePortRegisters @ 0x1C0019668
 * Callers:
 *     PciRestoreDeviceRegisters @ 0x1C0003A30 (PciRestoreDeviceRegisters.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressCompatibilityRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  PciReadDeviceConfig(v1, &v4, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v4 ^= (v4 ^ *(_WORD *)(a1 + 16)) & 0xE0;
  PciWriteDeviceConfig(v1, (__int64)&v4, *(unsigned __int8 *)(v1 + 60) + 8, 2);
  return 0LL;
}
