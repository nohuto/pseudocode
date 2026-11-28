/*
 * XREFs of PciBus_PowerDereference @ 0x1C00035C0
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciDevice_SetPower @ 0x1C0002400 (PciDevice_SetPower.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000A970 (PciBus_RetireChildPowerIrps.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B480 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C0012418 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0012620 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00128AC (ExpressLinkEnableL0sState.c)
 *     PciBus_CancelWWPassive @ 0x1C001431C (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C00143F8 (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C00144AC (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C0015100 (PciBus_PowerCompletion.c)
 *     PciBus_SendWWPassive @ 0x1C00158A8 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0016D30 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0016DF0 (PciDeviceWaitWakeCancel.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C001DA7C (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00367E0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003B1C0 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_DeviceEnumerated @ 0x1C003C490 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0055750 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 */

__int64 __fastcall PciBus_PowerDereference(volatile signed __int32 *a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edx
  __int64 result; // rax
  signed __int32 v6; // eax
  __int64 v7; // rcx
  char v8; // [rsp+28h] [rbp-10h]

  v2 = a2;
  v8 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_d(*((_QWORD *)a1 + 101), a2, 5, 21, (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids, v8);
  result = *((_QWORD *)a1 + 12);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v6 = _InterlockedExchangeAdd(&a1[v2 + 148], 0xFFFFFFFF);
    v7 = *((_QWORD *)a1 + 100);
    result = (unsigned int)(v6 - 1);
    if ( v7 )
    {
      if ( (_DWORD)v2 )
      {
        return PoFxIdleComponent(v7, 0LL, 2LL);
      }
      else if ( !(_DWORD)result )
      {
        return PoFxSetDeviceIdleTimeout(v7, 50000000LL);
      }
    }
    else
    {
      LOBYTE(v4) = 4;
      return WPP_RECORDER_SF_(
               *((_QWORD *)a1 + 101),
               v4,
               5,
               22,
               (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids);
    }
  }
  return result;
}
