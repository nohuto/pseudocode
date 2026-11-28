/*
 * XREFs of PciBus_PowerReference @ 0x1C0005ED0
 * Callers:
 *     PciBus_WakeStateM @ 0x1C00015D8 (PciBus_WakeStateM.c)
 *     PciDevice_SetPower @ 0x1C00023C0 (PciDevice_SetPower.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C0009D68 (PciBus_SignalWorkerRetireD0Irps.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C000BFE4 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciBus_Remove @ 0x1C00132B0 (PciBus_Remove.c)
 *     PciBus_CompleteWWPassive @ 0x1C0013BF4 (PciBus_CompleteWWPassive.c)
 *     PciBus_WaitWakeCompletion @ 0x1C0015590 (PciBus_WaitWakeCompletion.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0016210 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C00162D0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WakeTriggered @ 0x1C00163DC (PciDevice_WakeTriggered.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0039C90 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 *     BusPowerRegisterPep @ 0x1C003FD0C (BusPowerRegisterPep.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C004FAA0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_dd @ 0x1C0005F80 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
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
  WPP_RECORDER_SF_dd(*(_QWORD *)(a1 + 776), a2, a3, a4);
  v8 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v6 + 592));
  if ( !*(_QWORD *)(a1 + 768) )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 776), v7, 5, 20, (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids);
    return 1;
  }
  if ( (_DWORD)v6 )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 768), 0LL, 2LL);
  }
  else if ( v8 == 1 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 768), -1LL);
  }
  if ( (*(_DWORD *)(a1 + 656) & 0x100LL) != 0 )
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
    PoFxActivateComponent(*(_QWORD *)(a1 + 768), 0LL, 1LL);
    PoFxIdleComponent(*(_QWORD *)(a1 + 768), 0LL, 2LL);
    return 1;
  }
  return result;
}
