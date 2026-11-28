/*
 * XREFs of PciBus_PowerReference @ 0x1C00057C0
 * Callers:
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 *     PciBus_WakeStateM @ 0x1C000A3C4 (PciBus_WakeStateM.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C000BE24 (PciBus_SignalWorkerRetireD0Irps.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C00124D8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C00126F0 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C001298C (ExpressLinkEnableL0sState.c)
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C0014A6C (PciBus_CompleteWWPassive.c)
 *     PciBus_WaitWakeCompletion @ 0x1C00162E0 (PciBus_WaitWakeCompletion.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0017190 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0017280 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C00173D0 (PciDevice_WakeTriggered.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C001E4FC (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00416E0 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0043CF0 (PciDevice_DeviceEnumerated.c)
 *     BusPowerRegisterPep @ 0x1C0046A70 (BusPowerRegisterPep.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0056EC0 (ExpressLinkPowerSchemeCallback.c)
 *     PciPtmControlInterface_Disable @ 0x1C0060610 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00607D0 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0005970 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 v6; // rdi
  signed __int32 v7; // ecx
  char result; // al
  unsigned __int8 CurrentIrql; // cl

  v4 = *(_QWORD *)(a1 + 144);
  v6 = a2;
  if ( v4 && *(_BYTE *)(v4 + 12) == 2 )
    return 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    KeGetCurrentIrql();
    WPP_RECORDER_SF_dd(*(_QWORD *)(a1 + 856), a2, a3, a4);
  }
  v7 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v6 + 640));
  if ( !*(_QWORD *)(a1 + 848) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 856), a2, 5, 20, (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids);
      return 1;
    }
    return 1;
  }
  if ( (_DWORD)v6 )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
  }
  else if ( v7 == 1 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 848), -1LL);
  }
  if ( (*(_DWORD *)(a1 + 728) & 0x100LL) != 0 )
    return 1;
  result = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( (_DWORD)v6 )
  {
    if ( CurrentIrql >= 2u )
      return result;
    KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
    return 1;
  }
  if ( !CurrentIrql )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 1LL);
    PoFxIdleComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
    return 1;
  }
  return result;
}
