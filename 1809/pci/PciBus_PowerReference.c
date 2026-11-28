/*
 * XREFs of PciBus_PowerReference @ 0x1C0003970
 * Callers:
 *     PciBus_WakeStateM @ 0x1C0001DC8 (PciBus_WakeStateM.c)
 *     PciDevice_SetPower @ 0x1C0002400 (PciDevice_SetPower.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C000A1CC (PciBus_SignalWorkerRetireD0Irps.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0012418 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0012620 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00128AC (ExpressLinkEnableL0sState.c)
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C00143F8 (PciBus_CompleteWWPassive.c)
 *     PciBus_WaitWakeCompletion @ 0x1C0015EC0 (PciBus_WaitWakeCompletion.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0016D30 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0016DF0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C0016F18 (PciDevice_WakeTriggered.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C001DA7C (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     BusPowerRegisterPep @ 0x1C0037190 (BusPowerRegisterPep.c)
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_DeviceEnumerated @ 0x1C003C490 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0055750 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0003A30 (WPP_RECORDER_SF_dd_ea_1C0003A30.c)
 */

char __fastcall PciBus_PowerReference(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 v6; // rdi
  int v7; // edx
  signed __int32 v8; // ecx
  char result; // al
  unsigned __int8 CurrentIrql; // cl

  v4 = *(_QWORD *)(a1 + 96);
  v6 = a2;
  if ( v4 && *(_BYTE *)(v4 + 12) == 2 )
    return 1;
  KeGetCurrentIrql();
  WPP_RECORDER_SF_dd(*(_QWORD *)(a1 + 808), a2, a3, a4);
  v8 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v6 + 592));
  if ( !*(_QWORD *)(a1 + 800) )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 808), v7, 5, 20, (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids);
    return 1;
  }
  if ( (_DWORD)v6 )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 800), 0LL, 2LL);
  }
  else if ( v8 == 1 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 800), -1LL);
  }
  if ( (*(_DWORD *)(a1 + 680) & 0x100LL) != 0 )
    return 1;
  result = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( (_DWORD)v6 )
  {
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject((PVOID)(a1 + 552), Executive, 0, 0, 0LL);
      return 1;
    }
  }
  else if ( !CurrentIrql )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 800), 0LL, 1LL);
    PoFxIdleComponent(*(_QWORD *)(a1 + 800), 0LL, 2LL);
    return 1;
  }
  return result;
}
