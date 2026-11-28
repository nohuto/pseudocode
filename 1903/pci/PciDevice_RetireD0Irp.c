/*
 * XREFs of PciDevice_RetireD0Irp @ 0x1C0008928
 * Callers:
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000C920 (PciBus_RetireChildPowerIrps.c)
 * Callees:
 *     PciBus_WaitTimeForBusSettle @ 0x1C0005E70 (PciBus_WaitTimeForBusSettle.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000D7C0 (PciPowerUpDeviceTimerCallback.c)
 *     WPP_RECORDER_SF_qDDD @ 0x1C000DD00 (WPP_RECORDER_SF_qDDD.c)
 */

char __fastcall PciDevice_RetireD0Irp(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  NTSTATUS v7; // eax
  int v8; // r8d
  int v9; // edx
  __int64 v10; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v4 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), v4, a3, 14);
  }
  v5 = PciBus_WaitTimeForBusSettle(*(_QWORD *)(a1 + 128), *(unsigned __int16 *)(a1 + 1264));
  *(_DWORD *)(a1 + 1092) = 0;
  v6 = v5;
  v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 144), 0LL, File, 1u, 0x20u);
  if ( v7 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 1104);
    if ( v6 )
      LOBYTE(v7) = ExSetTimer(v10, -(__int64)v6, 0LL, 0LL);
    else
      LOBYTE(v7) = PciPowerUpDeviceTimerCallback(v10, a1);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v9 = *(_DWORD *)(a1 + 32) & 0x1F;
      LOBYTE(v9) = 3;
      LOBYTE(v7) = WPP_RECORDER_SF_qDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), v9, v8, 15);
    }
  }
  return v7;
}
