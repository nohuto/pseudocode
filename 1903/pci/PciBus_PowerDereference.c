/*
 * XREFs of PciBus_PowerDereference @ 0x1C00052A0
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciDevice_SetPower @ 0x1C0008FD0 (PciDevice_SetPower.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000C920 (PciBus_RetireChildPowerIrps.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000D7C0 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C00124D8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C00126F0 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C001298C (ExpressLinkEnableL0sState.c)
 *     PciBus_CancelWWPassive @ 0x1C0014974 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0014A6C (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0014B28 (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C00155B0 (PciBus_PowerCompletion.c)
 *     PciBus_SendWWPassive @ 0x1C0015E74 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0017190 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0017280 (PciDeviceWaitWakeCancel.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C001E4FC (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciBus_QueryDeviceRelations @ 0x1C00416E0 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0043CF0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0056EC0 (ExpressLinkPowerSchemeCallback.c)
 *     PciPtmControlInterface_Disable @ 0x1C0060610 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C00607D0 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // ecx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_d(*((_QWORD *)a1 + 107), a2, 5, 21, (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids, v2);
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
      result = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(a2) = 4;
        return WPP_RECORDER_SF_(
                 *((_QWORD *)a1 + 107),
                 a2,
                 5,
                 22,
                 (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids);
      }
    }
  }
  return result;
}
