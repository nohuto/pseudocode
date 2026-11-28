/*
 * XREFs of PciDevice_RetireD0Irp @ 0x1C0001918
 * Callers:
 *     PciDevice_SetPower @ 0x1C00023C0 (PciDevice_SetPower.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000A594 (PciBus_RetireChildPowerIrps.c)
 * Callees:
 *     PciBus_WaitTimeForBusSettle @ 0x1C00065E4 (PciBus_WaitTimeForBusSettle.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B3A0 (PciPowerUpDeviceTimerCallback.c)
 *     WPP_RECORDER_SF_qDDD @ 0x1C000B800 (WPP_RECORDER_SF_qDDD.c)
 */

__int64 __fastcall PciDevice_RetireD0Irp(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // r8d
  int v8; // edx
  __int64 v10; // rcx

  v4 = *(_DWORD *)(a1 + 28) & 0x1F;
  LOBYTE(v4) = 4;
  WPP_RECORDER_SF_qDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), v4, a3, 14);
  v5 = PciBus_WaitTimeForBusSettle(*(_QWORD *)(a1 + 80), *(unsigned __int16 *)(a1 + 1216));
  *(_DWORD *)(a1 + 1044) = 0;
  v6 = v5;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 96), 0LL, File, 1u, 0x20u) >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 1056);
    if ( v6 )
      return ExSetTimer(v10, -v6, 0LL, 0LL);
    else
      return PciPowerUpDeviceTimerCallback(v10, a1);
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 28) & 0x1F;
    LOBYTE(v8) = 3;
    return WPP_RECORDER_SF_qDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), v8, v7, 15);
  }
}
