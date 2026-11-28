/*
 * XREFs of PciBus_PowerDereference @ 0x1C0006B20
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0001E10 (PciPowerUpDeviceTimerCallback.c)
 *     PciDevice_SetPower @ 0x1C00038B0 (PciDevice_SetPower.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000FDD4 (PciBus_RetireChildPowerIrps.c)
 *     PciDevice_Remove @ 0x1C00105C0 (PciDevice_Remove.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0016D44 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0016F5C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00171F8 (ExpressLinkEnableL0sState.c)
 *     PciBus_CancelWWPassive @ 0x1C0019398 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0019494 (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0019550 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C0019FE0 (PciBus_PowerCompletion.c)
 *     PciBus_SendWWPassive @ 0x1C001A8A8 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C001BED0 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C001BFC0 (PciDeviceWaitWakeCancel.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C0024360 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDeviceStartWorker @ 0x1C0042010 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0043740 (PciBus_QueryDeviceRelations.c)
 *     PciProcessNewDevice @ 0x1C0046570 (PciProcessNewDevice.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00485F0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0055B10 (PciDevice_SurpriseRemoval.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C005E8E0 (ExpressLinkPowerSchemeCallback.c)
 *     PciPtmControlInterface_Disable @ 0x1C0069300 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00694C0 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006C48 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006CEC (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // ecx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_d(*((_QWORD *)a1 + 109), 5, 5, 21, (__int64)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids, a2);
  }
  result = *((_QWORD *)a1 + 18);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v5 = _InterlockedExchangeAdd(&a1[v2 + 160], 0xFFFFFFFF);
    result = *((_QWORD *)a1 + 106);
    v6 = v5 - 1;
    if ( result )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(*((_QWORD *)a1 + 106), 0LL, 2LL);
      }
      else if ( !v6 )
      {
        return PoFxSetDeviceIdleTimeout(*((_QWORD *)a1 + 106), PciBusIdleTimeout);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(a2) = 4;
        return WPP_RECORDER_SF_(
                 *((_QWORD *)a1 + 109),
                 a2,
                 5,
                 22,
                 (__int64)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids);
      }
    }
  }
  return result;
}
