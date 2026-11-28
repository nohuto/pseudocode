/*
 * XREFs of PciDevice_RetireD0Irp @ 0x1C0002150
 * Callers:
 *     PciDevice_SetPower @ 0x1C0003D50 (PciDevice_SetPower.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0010064 (PciBus_RetireChildPowerIrps.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDD @ 0x1C0002088 (WPP_RECORDER_SF_qDDD.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C00022B0 (PciPowerUpDeviceTimerCallback.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C0006DC8 (PciBus_WaitTimeForBusSettle.c)
 */

char __fastcall PciDevice_RetireD0Irp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  NTSTATUS v6; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  ULONG RemlockSize; // [rsp+20h] [rbp-38h]
  ULONG RemlockSizea; // [rsp+20h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_qDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 4u, a3, 0xEu, RemlockSize);
  v4 = PciBus_WaitTimeForBusSettle(*(_QWORD *)(a1 + 144), *(unsigned __int16 *)(a1 + 1280));
  *(_DWORD *)(a1 + 1108) = 0;
  v5 = v4;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 160), 0LL, File, 1u, 0x20u);
  if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 1120);
    if ( v5 )
      LOBYTE(v6) = ExSetTimer(v8, -v5, 0LL, 0LL);
    else
      LOBYTE(v6) = PciPowerUpDeviceTimerCallback(v8, a1);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      LOBYTE(v6) = WPP_RECORDER_SF_qDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 3u, v7, 0xFu, RemlockSizea);
  }
  return v6;
}
