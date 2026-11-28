/*
 * XREFs of PciBus_PowerDereference @ 0x1C0005B30
 * Callers:
 *     PciDevice_SetPower @ 0x1C00023C0 (PciDevice_SetPower.c)
 *     PciDevice_Remove @ 0x1C0006CB0 (PciDevice_Remove.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C000A594 (PciBus_RetireChildPowerIrps.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B3A0 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C000BFE4 (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     PciBus_CancelWWPassive @ 0x1C0013B28 (PciBus_CancelWWPassive.c)
 *     PciBus_CompleteWWPassive @ 0x1C0013BF4 (PciBus_CompleteWWPassive.c)
 *     PciBus_ConventionalWakeTriggered @ 0x1C0013C9C (PciBus_ConventionalWakeTriggered.c)
 *     PciBus_PowerCompletion @ 0x1C0014740 (PciBus_PowerCompletion.c)
 *     PciBus_SendWWPassive @ 0x1C0014F98 (PciBus_SendWWPassive.c)
 *     PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0016210 (PciD3ColdSupportInterface_SetD3ColdSupport.c)
 *     PciDeviceWaitWakeCancel @ 0x1C00162D0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0039C90 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     PciBus_QueryDeviceRelations @ 0x1C003D4B0 (PciBus_QueryDeviceRelations.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0041FC0 (PciDevice_SurpriseRemoval.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C004FAA0 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006010 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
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
  WPP_RECORDER_SF_d(*((_QWORD *)a1 + 97), a2, 5, 21, (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids, v8);
  result = *((_QWORD *)a1 + 12);
  if ( !result || *(_BYTE *)(result + 12) != 2 )
  {
    v6 = _InterlockedExchangeAdd(&a1[v2 + 148], 0xFFFFFFFF);
    v7 = *((_QWORD *)a1 + 96);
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
               *((_QWORD *)a1 + 97),
               v4,
               5,
               22,
               (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids);
    }
  }
  return result;
}
