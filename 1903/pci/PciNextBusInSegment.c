/*
 * XREFs of PciNextBusInSegment @ 0x1C0005264
 * Callers:
 *     PciTranslateBusAddress @ 0x1C000BA60 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0013A50 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C0013E40 (PciMultiStageResumeCapable.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C001EC58 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C001F580 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C002139C (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C0036440 (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1C0039900 (PciFindDeviceInTree.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciQueryDeviceUsageInTree @ 0x1C005889C (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1C005EC6C (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C005F944 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C00632B8 (VmProxyGetDeviceState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[15];
  if ( !result )
  {
    result = a1[14];
    if ( !result )
    {
      for ( result = a1[13]; result; result = *(_QWORD *)(result + 104) )
      {
        if ( *(_QWORD *)(result + 112) )
          return *(_QWORD *)(result + 112);
      }
    }
  }
  return result;
}
