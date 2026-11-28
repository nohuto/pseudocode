/*
 * XREFs of PciNextBusInSegment @ 0x1C0003B80
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0009E40 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C00134E0 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C0013890 (PciMultiStageResumeCapable.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C001E1CC (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C001E8D4 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C00208F8 (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C0036064 (PciSetConsoleState.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     PciFindDeviceInTree @ 0x1C00430AC (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0056FA8 (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1C005CE08 (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C005DAC0 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C0060A28 (VmProxyGetDeviceState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[9];
  if ( !result )
  {
    result = a1[8];
    if ( !result )
    {
      for ( result = a1[7]; result; result = *(_QWORD *)(result + 56) )
      {
        if ( *(_QWORD *)(result + 64) )
          return *(_QWORD *)(result + 64);
      }
    }
  }
  return result;
}
